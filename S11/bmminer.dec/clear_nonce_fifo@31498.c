int clear_nonce_fifo()
{
  pthread_mutex_lock(&nonce_mutex);
  nonce_read_out[0] = 0;
  dword_80EF78 = 0;
  dword_80EF7C = 0;
  return j_pthread_mutex_unlock(&nonce_mutex);
}
