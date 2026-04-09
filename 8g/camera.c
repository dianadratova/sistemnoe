#include <stdio.h>
#include <opencv2/opencv.hpp>

int main()
{
    cv::VideoCapture cap(0);
    
    // Проверка на ошибки
    if (!cap.isOpened()) {
        printf("Ошибка: не могу найти веб-камеру\n");
        return -1;
    }
    

    while (1) {
        cv::Mat frame;
        cap >> frame;  
        
        if (!frame.empty()) {
            
            cv::imshow("Webcam", frame);
            
            
            char key = cv::waitKey(30);
            if (key == 's') {
                cv::imwrite("somefile.jpg", frame);
                printf("Изображение сохранено как somefile.jpg\n");
            }
            else if (key == 'q' || key == 27) {  // 'q' или ESC
                break;
            }
        }
    }
    
    return 0;
}