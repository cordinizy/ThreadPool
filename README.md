# ThreadPool （自用）
## ThreadPool Process 

<pre>
                           thread 1 detach and wait task ------|
  start threadpool (n) ->  thread 2 detach and wait task       |
                              .                                |<------
                              .                                |      |
                              .                                |      |
                           thread n detach and wait task ------|      |
                                                                      |  
           add                            one task notify one thread  |
  tasks --------> threadpool's tasks ----------------------------------
                            'notify all thread' and 'thread is joinable'
  when threadpool destroy ------------------------------------------------>  threads join
</pre>

## Some data type
- std::function<void()> 是 C++11 引入的一个非常重要的通用函数包装器，它可以存储、复制和调用任何可调用对象(函数、lambda表达式、函数对象、绑定表达式等)
- std::bind(F, args) 是 C++11 引入的一个非常重要的函数适配器，用于创建函数对象(仿函数)，它可以将函数、成员函数与参数绑定在一起，生成一个新的可调用对象
- std::forward<datatype>(data) 用于完美转发


