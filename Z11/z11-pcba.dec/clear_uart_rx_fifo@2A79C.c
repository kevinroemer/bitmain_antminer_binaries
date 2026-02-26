int __fastcall clear_uart_rx_fifo(unsigned __int8 a1)
{
  char s[1024]; // [sp+1Ch] [bp+Ch] BYREF
  void *ptr; // [sp+41Ch] [bp+40Ch]
  size_t size; // [sp+420h] [bp+410h]
  int uart_data_in_fpga; // [sp+424h] [bp+414h]

  uart_data_in_fpga = 0;
  size = 0;
  ptr = nullptr;
  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    snprintf(s, 1024u, "--- %s\n", "clear_uart_rx_fifo");
    applog(2, s, 0);
  }

  pthread_mutex_lock(&uart_receive_mutex[a1]);
  size = check_how_many_uart_data_in_fpga(a1);
  if ( size )
  {
    ptr = malloc(size);
    if ( ptr )
    {
      uart_data_in_fpga = read_uart_data_in_fpga(a1, (int)ptr, size);
      if ( uart_data_in_fpga != size && (use_syslog || opt_log_output || opt_log_level > 1) )
      {
        snprintf(
          s,
          1024u,
          "%s: uart%d clear rx fifo error. nbytes = %d, len = %d\n",
          "clear_uart_rx_fifo",
          a1,
          size,
          uart_data_in_fpga);
        applog(2, s, 0);
      }

      free(ptr);
      ptr = nullptr;
      usleep(10000u);
      pthread_mutex_unlock(&uart_receive_mutex[a1]);
      return 1;
    }
    else
    {
      if ( use_syslog || opt_log_output || opt_log_level > 1 )
      {
        snprintf(s, 1024u, "%s: uart%d malloc buffer error\n", "clear_uart_rx_fifo", a1);
        applog(2, s, 0);
      }

      ptr = nullptr;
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
