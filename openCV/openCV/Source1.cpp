#include <iostream>
#include <opencv2/highgui/highgui.hpp>
#include <opencv2/opencv.hpp>
using namespace std;
class ImageEditor {
	private:
		cv::Mat image;
	public: 
		ImageEditor(string a) {
			image = cv::imread(a);
			if (image.empty()) {
				cerr << "Error: Could not open or find the image." << endl;
			}
		}

		cv::Mat reSize(int w,int h) {
			cv::Mat image2;
			cv::resize(image, image2, cv::Size(w, h), cv::INTER_LINEAR);
			return image2;

		}

		cv::Mat crop(int x, int y, int width, int height) {
			cv::Mat image2;
			image2 = image(cv::Rect(x, y, width, height));
			return image2;
		}

		cv::Mat rotate(double angle) {
			cv::Mat editedImage;
			editedImage = image;
			cv::Point2f center(editedImage.cols / 2.0, editedImage.rows / 2.0);
			cv::Mat rotationMatrix = cv::getRotationMatrix2D(center, angle, 1.0);
			cv::warpAffine(editedImage, editedImage, rotationMatrix, editedImage.size());
			return editedImage;

		}

		cv::Mat applyFilter(const std::string& filterName) {
			cv::Mat editedImage=image;
			if (filterName == "grayscale") {
				cv::cvtColor(editedImage, editedImage, cv::COLOR_BGR2GRAY);
			}
			else if (filterName == "blur") {
				cv::GaussianBlur(editedImage, editedImage, cv::Size(5, 5), 0);
			}
			return editedImage;
		}

		void save(cv::Mat &image2, string a) {
			cv::imwrite(a, image2);
		}

		void display() {
			cv::namedWindow("My Image", cv::WINDOW_NORMAL);
			imshow("My Image", image);
			cv::waitKey(0);
			cv::destroyAllWindows();
		}
};

int main() {

	ImageEditor I1("EME.jpg");
	I1.display();

	cv::Mat image2=I1.rotate(90);
	I1.save(image2, "output.jpg");
	ImageEditor I2("Output.jpg");
	I2.display();

	cv::Mat image3=I2.applyFilter("grayscale");
	I2.save(image3, "gray.jpg");
	ImageEditor I3("gray.jpg");
	I3.display();

	cv::Mat image4 = I3.applyFilter("blur");
	I2.save(image4, "blur.jpg");
	ImageEditor I4("blur.jpg");
	I4.display();


	return 0;
	
}