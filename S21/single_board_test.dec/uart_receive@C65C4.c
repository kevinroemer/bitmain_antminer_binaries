int32_t __fastcall uart_receive(uint32_t chain_id, void *data, uint32_t size, int32_t timeout)
{
  pthread_mutex_t *v7; // r5
  uint32_t v8; // r0
  int32_t uart_data_in_fpga; // r4

  v7 = &uart_receive_mutex[chain_id];
  pthread_mutex_lock(v7);
  v8 = check_how_many_uart_data_in_fpga(chain_id);
  if ( size >= v8 )
  {
    size = v8;
  }

  if ( size )
  {
    uart_data_in_fpga = read_uart_data_in_fpga(chain_id, (uint8_t *)data, size);
    pthread_mutex_unlock(v7);
    return uart_data_in_fpga;
  }
  else
  {
    pthread_mutex_unlock(v7);
    return 0;
  }
}
