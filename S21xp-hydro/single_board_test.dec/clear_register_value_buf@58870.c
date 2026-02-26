void clear_register_value_buf()
{
  pthread_mutex_lock(&reg_mutex);
  reg_value_buf->p_wr = 0;
  reg_value_buf->p_rd = 0;
  reg_value_buf->reg_value_num = 0;
  reg_value_buf->loop_back = 0;
  pthread_mutex_unlock(&reg_mutex);
  memset(reg_value_buf->reg_buffer, 0, sizeof(reg_value_buf->reg_buffer));
}
