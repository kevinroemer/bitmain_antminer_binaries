unsigned int __fastcall uart_receive(unsigned __int8 which_uart, unsigned __int8 *buf, unsigned int buf_length)
{
  pthread_mutex_t *v6; // r4
  unsigned int v7; // r2
  unsigned int uart_data_in_fpga; // r5
  unsigned int v10; // r7
  unsigned int v11; // r0

  v6 = &uart_receive_mutex[which_uart];
  pthread_mutex_lock(v6);
  if ( Conf.AsicType != 1385 )
  {
    if ( buf_length >= check_how_many_uart_data_in_fpga(which_uart) )
    {
      v7 = 0;

LABEL_x92:
      uart_data_in_fpga = read_uart_data_in_fpga(which_uart, buf, v7);
      pthread_mutex_unlock(v6);
      return uart_data_in_fpga;
    }

    v10 = 0;
    goto LABEL_xAA;
  }

  v11 = check_how_many_uart_data_in_fpga(which_uart);
  v10 = 5;
  if ( v11 > buf_length )
  {
LABEL_xAA:
    printf("%s: nbytes > buf_length\n", "uart_receive");
    v11 = buf_length;
  }

  if ( v11 >= v10 )
  {
    v7 = v10 * (v11 / v10);
    goto LABEL_x92;
  }

  pthread_mutex_unlock(v6);
  return 0;
}
