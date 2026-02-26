bool openssl_init_fork_handlers()
{
  return pthread_once(&fork_once_control, (void (*)(void))fork_once_func) == 0;
}
