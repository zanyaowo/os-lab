#ifndef _THREAD_H_
#define _THREAD_H_
class Thread{
    private:
        void** stackPointer;
        void* stack_base;
        int id;
        int state;
    
    public:
        Thread();
        void ctx_switch(void** old_sp, void* new_sp);
        void thread_entry(void (*task_func)());
};
#endif