void clear_register_value_buf()
{
  reg_buf *v0; // r3

  pthread_mutex_lock(&reg_mutex);
  v0 = reg_value_buf;
  reg_value_buf->p_wr = 0;
  v0->p_rd = 0;
  v0->reg_value_num = 0;
  v0->loop_back = 0;
  pthread_mutex_unlock(&reg_mutex);
  j_memset(reg_value_buf->reg_buffer, 0, sizeof(reg_value_buf->reg_buffer));
}
