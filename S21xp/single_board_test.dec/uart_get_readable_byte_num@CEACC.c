int32_t __fastcall uart_get_readable_byte_num(uint32_t chain_id)
{
  unsigned __int8 v1; // r5
  pthread_mutex_t *v2; // r4
  int32_t v3; // r5

  v1 = chain_id;
  v2 = &uart_receive_mutex[chain_id];
  pthread_mutex_lock(v2);
  v3 = check_how_many_uart_data_in_fpga(v1);
  pthread_mutex_unlock(v2);
  return v3;
}
