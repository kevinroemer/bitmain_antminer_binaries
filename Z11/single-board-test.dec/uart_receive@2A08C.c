int __fastcall uart_receive(unsigned __int8 a1, int a2, unsigned int a3)
{
  unsigned int v7; // [sp+10h] [bp+10h]
  int uart_data_in_fpga; // [sp+14h] [bp+14h]

  pthread_mutex_lock(&uart_receive_mutex[a1]);
  v7 = check_how_many_uart_data_in_fpga(a1);
  if ( v7 < a3 )
  {
    if ( v7 )
    {
      uart_data_in_fpga = read_uart_data_in_fpga(a1, a2, v7);
    }
    else
    {
      uart_data_in_fpga = 0;
    }
  }
  else
  {
    uart_data_in_fpga = read_uart_data_in_fpga(a1, a2, a3);
  }

  pthread_mutex_unlock(&uart_receive_mutex[a1]);
  return uart_data_in_fpga;
}
