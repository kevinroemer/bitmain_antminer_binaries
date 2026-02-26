int clear_nonce_fifo()
{
  pthread_mutex_lock(&nonce_mutex);
  nonce_fifo = 0;
  dword_49DF0 = 0;
  dword_49DF4 = 0;
  return pthread_mutex_unlock(&nonce_mutex);
}
