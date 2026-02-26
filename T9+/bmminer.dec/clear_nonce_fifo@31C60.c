void clear_nonce_fifo()
{
  pthread_mutex_lock(&nonce_mutex);
  nonce_read_out.p_wr = 0;
  nonce_read_out.p_rd = 0;
  nonce_read_out.nonce_num = 0;
  j_pthread_mutex_unlock(&nonce_mutex);
}
