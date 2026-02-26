int __fastcall uart_receive(unsigned __int8 a1, int a2, unsigned int a3)
{
  int uart_data_in_fpga; // [sp+14h] [bp+14h]
  unsigned int v9; // [sp+18h] [bp+18h]
  unsigned int v10; // [sp+1Ch] [bp+1Ch]

  v9 = 0;
  pthread_mutex_lock(&uart_receive_mutex[a1]);
  if ( dword_14562C == 1385 )
  {
    v9 = 5;
  }

  v10 = check_how_many_uart_data_in_fpga(a1);
  if ( v10 > a3 )
  {
    v10 = a3;
    printf("%s: nbytes > buf_length\n", "uart_receive");
  }

  if ( v10 < v9 )
  {
    pthread_mutex_unlock(&uart_receive_mutex[a1]);
    return 0;
  }
  else
  {
    uart_data_in_fpga = read_uart_data_in_fpga(a1, a2, v9 * (v10 / v9));
    pthread_mutex_unlock(&uart_receive_mutex[a1]);
    return uart_data_in_fpga;
  }
}
