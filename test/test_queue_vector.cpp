#include "queue-vector.h"
#include <gtest.h>
#include "MyVector.h"

TEST(Queue, can_get_front) 
{
    Queue<int, MyVector<int>> queue(3);
    queue.push(10);
    queue.push(20);
    queue.push(30);

    int front_element = queue.front();

    EXPECT_EQ(10, front_element);
}

TEST(Queue, can_get_back) 
{
    Queue<int, MyVector<int>> queue;
    queue.push(10);
    queue.push(20);
    queue.push(19846799);

    int back_element = queue.back();

    EXPECT_EQ(19846799, back_element);
}

TEST(Queue, can_get_size) 
{
    Queue<int, MyVector<int>> queue;
    queue.push(5);
    queue.push(15);

    int size = queue.size();

    EXPECT_EQ(2, size);
}

TEST(Queue, checks_empty_queue) 
{
    Queue<int, MyVector<int>> queue;
    
    EXPECT_TRUE(queue.empty());
}

TEST(Queue, checks_non_empty_queue) 
{
    Queue<int, MyVector<int>> queue;
    queue.push(100);
    
    EXPECT_FALSE(queue.empty());
}


TEST(Queue, can_clear_queue) 
{
    Queue<int, MyVector<int>> queue;
    queue.push(1);
    queue.push(2);
    queue.push(3);

    queue.clear();

    ASSERT_TRUE(queue.empty());
}

TEST(Queue, can_push_elements) 
{
    Queue<int, MyVector<int>> queue;

    queue.push(5);
    queue.push(15);

    ASSERT_EQ(15, queue.back());
}

TEST(Queue, can_pop_elements) 
{
    Queue<int, MyVector<int>> queue;

    queue.push(10);
    queue.push(20);
    queue.push(30);

    queue.pop(); 

    ASSERT_EQ(20, queue.front());
}

TEST(Queue, lots_of_pushes_and_pops) 
{
    Queue<int, MyVector<int>> q;
    const int num_iterations = 13371337;
    
    for (int i = 0; i < num_iterations; ++i) 
    {
        q.push(i);
        q.pop(); 
    }
    q.push(14);
    ASSERT_EQ(q.front(), 14); 
}