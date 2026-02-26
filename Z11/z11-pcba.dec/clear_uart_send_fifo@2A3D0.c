int __fastcall clear_uart_send_fifo(unsigned __int8 a1)
{
  unsigned int axi_fpga; // r0
  char s[1024]; // [sp+10h] [bp+8h] BYREF
  int v6; // [sp+410h] [bp+408h]
  int v7; // [sp+414h] [bp+40Ch]
  int v8; // [sp+418h] [bp+410h]
  unsigned int v9; // [sp+41Ch] [bp+414h]
  int v10; // [sp+420h] [bp+418h]
  int v11; // [sp+424h] [bp+41Ch]

  v11 = 0;
  v8 = 0;
  v7 = 0;
  v10 = 0;
  v9 = 0;
  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    snprintf(s, 1024u, "--- %s\n", "clear_uart_send_fifo");
    applog(2, s, 0);
  }

  pthread_mutex_lock(&uart_send_mutex[a1]);
  switch ( a1 )
  {
    case 0u:
      v10 = 24;
      v11 = 1024;
      v8 = 1028;
      v6 = 1029;
      goto LABEL_x65E;

    case 1u:
      v10 = 16;
      v11 = 1024;
      v8 = 1030;
      v6 = 1031;
      goto LABEL_x65E;

    case 2u:
      v10 = 8;
      v11 = 1024;
      v8 = 1032;
      v6 = 1033;
      goto LABEL_x65E;

    case 3u:
      v10 = 0;
      v11 = 1024;
      v8 = 1034;
      v6 = 1035;
      goto LABEL_x65E;

    case 4u:
      v10 = 24;
      v11 = 1025;
      v8 = 1036;
      v6 = 1037;
      goto LABEL_x65E;

    case 5u:
      v10 = 16;
      v11 = 1025;
      v8 = 1038;
      v6 = 1039;
      goto LABEL_x65E;

    case 6u:
      v10 = 8;
      v11 = 1025;
      v8 = 1040;
      v6 = 1041;
      goto LABEL_x65E;

    case 7u:
      v10 = 0;
      v11 = 1025;
      v8 = 1042;
      v6 = 1043;
      goto LABEL_x65E;

    case 8u:
      v10 = 24;
      v11 = 1026;
      v8 = 1044;
      v6 = 1045;
      goto LABEL_x65E;

    case 9u:
      v10 = 16;
      v11 = 1026;
      v8 = 1046;
      v6 = 1047;

LABEL_x65E:
      v9 = 0;
      break;

    default:
      if ( use_syslog || opt_log_output || opt_log_level > 1 )
      {
        snprintf(s, 1024u, "%s: The uart%d is not supported!!!\n", "clear_uart_send_fifo", a1);
        applog(2, s, 0);
      }

      pthread_mutex_unlock(&uart_send_mutex[a1]);
      return 1;
  }

  do
  {
    axi_fpga = read_axi_fpga(v11);
    v7 = (unsigned __int8)(axi_fpga >> v10);
    if ( v7 == 255 )
    {
      pthread_mutex_unlock(&uart_send_mutex[a1]);
      return 0;
    }

    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(s, 1024u, "%s: waiting fpga uart%d clear send fifo space ...\n", "clear_uart_send_fifo", a1);
      applog(2, s, 0);
    }

    usleep(3000u);
    ++v9;
  }
  while ( v9 <= 20 );

  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    snprintf(s, 1024u, "%s: uart%d always dose not has enough send fifo space, break\n", "clear_uart_send_fifo", a1);
    applog(2, s, 0);
  }

  pthread_mutex_unlock(&uart_send_mutex[a1]);
  return v7;
}
