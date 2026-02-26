void __fastcall clear_uart_rx_fifo(uint32_t chain_id)
{
  pthread_mutex_t *v2; // r4
  size_t v3; // r0
  uint32_t v4; // r6
  uint8_t *v5; // r0
  uint8_t *v6; // r7
  uint32_t uart_data_in_fpga; // r0
  char tmp42[2052]; // [sp+10h] [bp-804h] BYREF

  v2 = &uart_receive_mutex[chain_id];
  pthread_mutex_lock(v2);
  v3 = check_how_many_uart_data_in_fpga(chain_id);
  if ( v3 )
  {
    v4 = v3;
    v5 = (uint8_t *)malloc(v3);
    v6 = v5;
    if ( !v5 )
    {
      snprintf(tmp42, 2048u, "%s: uart%d malloc buffer error\n", "clear_uart_rx_fifo", chain_id);
      applog(0, tmp42, 0);
      usleep(500000u);
      pthread_mutex_unlock(v2);
      return;
    }

    uart_data_in_fpga = read_uart_data_in_fpga(chain_id, v5, v4);
    if ( uart_data_in_fpga != v4 )
    {
      snprintf(
        tmp42,
        2048u,
        "%s: uart%d clear rx fifo error. nbytes = %d, len = %d\n",
        "clear_uart_rx_fifo",
        chain_id,
        v4,
        uart_data_in_fpga);
      applog(0, tmp42, 0);
    }

    free(v6);
    usleep(10000u);
  }

  pthread_mutex_unlock(v2);
}
