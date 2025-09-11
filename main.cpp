#include <iostream>

// 示例任务
void example_task(int n) {
    std::cout << "Task " << n << " is running in thread "
              << std::this_thread::get_id() << std::endl;
    std::chrono::seconds(2);
}

int main() {
    ThreadPool pool(4); // 创建包含4个线程的线程池

    // 提交10个任务
    for (int i = 0; i < 10; ++i) {
        pool.enqueue(example_task, i);
    }

    std::this_thread::sleep_for(std::chrono::seconds(2)); // 模拟主线程其他操作
    std::cout << "Main thread exits." << std::endl;
    return 0;
}
