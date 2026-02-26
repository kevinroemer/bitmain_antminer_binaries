void *__fastcall __noreturn killall_thread(void *arg)
{
  pthread_t v1; // r0

  v1 = pthread_self();
  pthread_detach(v1);
  pthread_setcanceltype(1, nullptr);
  sleep(7u);
  exit(1);
}
