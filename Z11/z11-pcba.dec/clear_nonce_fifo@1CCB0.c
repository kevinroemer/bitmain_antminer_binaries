int clear_nonce_fifo()
{
  pthread_mutex_lock(&nonce_mutex);
  nonce_fifo = 0;
  dword_492DC = 0;
  dword_492E0 = 0;
  return pthread_mutex_unlock(&nonce_mutex);
}
