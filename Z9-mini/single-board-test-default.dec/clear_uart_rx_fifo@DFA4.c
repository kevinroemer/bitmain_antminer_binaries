int __fastcall clear_uart_rx_fifo(unsigned __int8 a1)
{
  void *ptr; // [sp+14h] [bp+Ch]
  int size; // [sp+18h] [bp+10h]
  int uart_data_in_fpga; // [sp+1Ch] [bp+14h]

  printf("--- %s\n", "clear_uart_rx_fifo");
  pthread_mutex_lock(&uart_receive_mutex[a1]);
  size = check_how_many_uart_data_in_fpga(a1);
  if ( size )
  {
    ptr = malloc(size);
    if ( ptr )
    {
      uart_data_in_fpga = read_uart_data_in_fpga(a1, (int)ptr, size);
      if ( uart_data_in_fpga != size )
      {
        printf(
          "%s: uart%d clear rx fifo error. nbytes = %d, len = %d\n",
          "clear_uart_rx_fifo",
          a1,
          size,
          uart_data_in_fpga);
      }

      free(ptr);
      usleep(10000u);
      pthread_mutex_unlock(&uart_receive_mutex[a1]);
      return 1;
    }
    else
    {
      printf("%s: uart%d malloc buffer error\n", "clear_uart_rx_fifo", a1);
      usleep(500000u);
      pthread_mutex_unlock(&uart_receive_mutex[a1]);
      return 1;
    }
  }
  else
  {
    pthread_mutex_unlock(&uart_receive_mutex[a1]);
    return 0;
  }
}
