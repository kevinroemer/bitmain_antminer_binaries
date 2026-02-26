int __fastcall sub_4B69C(pthread_t th, void **thread_return)
{
  return pthread_join(th, thread_return);
}
