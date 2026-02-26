size_t __fastcall uart_send(unsigned __int8 a1, const void *a2, size_t a3)
{
  unsigned int axi_fpga; // r0
  char v9[1024]; // [sp+18h] [bp+10h] BYREF
  _BYTE s[512]; // [sp+418h] [bp+410h] BYREF
  size_t v11; // [sp+618h] [bp+610h]
  size_t v12; // [sp+61Ch] [bp+614h]
  signed int v13; // [sp+620h] [bp+618h]
  int v14; // [sp+624h] [bp+61Ch]
  int v15; // [sp+628h] [bp+620h]
  int v16; // [sp+62Ch] [bp+624h]
  int v17; // [sp+630h] [bp+628h]
  int v18; // [sp+634h] [bp+62Ch]
  signed int i; // [sp+638h] [bp+630h]
  int v20; // [sp+63Ch] [bp+634h]

  v20 = 0;
  v13 = 0;
  i = 0;
  memset(s, 0, sizeof(s));
  v12 = a3;
  v18 = 0;
  v17 = 0;
  v16 = 0;
  v15 = 0;
  v11 = 0;
  v14 = 0;
  pthread_mutex_lock(&uart_send_mutex[a1]);
  switch ( a1 )
  {
    case 0u:
      v14 = 24;
      v17 = 1024;
      v16 = 1028;
      v15 = 1029;
      goto LABEL_x9FB0;

    case 1u:
      v14 = 16;
      v17 = 1024;
      v16 = 1030;
      v15 = 1031;
      goto LABEL_x9FB0;

    case 2u:
      v14 = 8;
      v17 = 1024;
      v16 = 1032;
      v15 = 1033;
      goto LABEL_x9FB0;

    case 3u:
      v14 = 0;
      v17 = 1024;
      v16 = 1034;
      v15 = 1035;
      goto LABEL_x9FB0;

    case 4u:
      v14 = 24;
      v17 = 1025;
      v16 = 1036;
      v15 = 1037;
      goto LABEL_x9FB0;

    case 5u:
      v14 = 16;
      v17 = 1025;
      v16 = 1038;
      v15 = 1039;
      goto LABEL_x9FB0;

    case 6u:
      v14 = 8;
      v17 = 1025;
      v16 = 1040;
      v15 = 1041;
      goto LABEL_x9FB0;

    case 7u:
      v14 = 0;
      v17 = 1025;
      v16 = 1042;
      v15 = 1043;
      goto LABEL_x9FB0;

    case 8u:
      v14 = 24;
      v17 = 1026;
      v16 = 1044;
      v15 = 1045;
      goto LABEL_x9FB0;

    case 9u:
      v14 = 16;
      v17 = 1026;
      v16 = 1046;
      v15 = 1047;

LABEL_x9FB0:
      v20 = 0;
      break;

    default:
      if ( use_syslog || opt_log_output || opt_log_level > 1 )
      {
        snprintf(v9, 1024u, "%s: The uart%d is not supported!!!\n", "uart_send", a1);
        applog(2, v9, 0);
      }

      return 0;
  }

  while ( 1 )
  {
    axi_fpga = read_axi_fpga(v17);
    v11 = (unsigned __int8)(axi_fpga >> v14);
    if ( v11 >= a3 )
    {
      break;
    }

    usleep(3000u);
    if ( ++v20 > 20 )
    {
      pthread_mutex_unlock(&uart_send_mutex[a1]);
      if ( use_syslog || opt_log_output || opt_log_level > 1 )
      {
        snprintf(v9, 1024u, "%s: uart%d always dose not has enough send fifo space, break\n", "uart_send", a1);
        applog(2, v9, 0);
      }

      return 0;
    }
  }

  v20 = 0;
  while ( 1 )
  {
    if ( read_axi_fpga(v16) >= 0 )
    {
      memcpy(s, a2, a3);
      v13 = v12 >> 2;
      for ( i = 0; i < v13; ++i )
      {
        v18 = ((unsigned __int8)s[4 * i + 2] << 8)
            | ((unsigned __int8)s[4 * i] << 24)
            | ((unsigned __int8)s[4 * i + 1] << 16)
            | (unsigned __int8)s[4 * i + 3];
        write_axi_fpga(v15, v18);
      }

      v13 = v12 & 3;
      if ( (v12 & 3) != 0 )
      {
        switch ( v13 )
        {
          case 2:
            v18 = ((unsigned __int8)s[4 * i + 1] << 16) | ((unsigned __int8)s[4 * i] << 24);
            break;

          case 3:
            v18 = ((unsigned __int8)s[4 * i + 2] << 8)
                | ((unsigned __int8)s[4 * i] << 24)
                | ((unsigned __int8)s[4 * i + 1] << 16);
            break;

          case 1:
            v18 = (unsigned __int8)s[4 * i] << 24;
            break;

          default:
            if ( use_syslog || opt_log_output || opt_log_level > 1 )
            {
              snprintf(v9, 1024u, "%s: the uart%d send left data is 4*N length, error!!!\n", "uart_send", a1);
              applog(2, v9, 0);
            }

            break;
        }

        write_axi_fpga(v15, v18);
      }

      write_axi_fpga(v16, v12 | 0x80000000);
      pthread_mutex_unlock(&uart_send_mutex[a1]);
      return v12;
    }

    if ( v20 > 20 )
    {
      break;
    }

    ++v20;
    usleep(3000u);
  }

  pthread_mutex_unlock(&uart_send_mutex[a1]);
  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    snprintf(v9, 1024u, "%s: uart%d always busy, break\n", "uart_send", a1);
    applog(2, v9, 0);
  }

  return 0;
}
