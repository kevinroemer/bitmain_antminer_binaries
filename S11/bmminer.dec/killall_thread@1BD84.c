void __noreturn killall_thread()
{
  pthread_t v0; // r0

  v0 = pthread_self();
  pthread_detach(v0);
  pthread_setcanceltype(1, nullptr);
  sleep(7u);
  exit(1);
}
