int __fastcall read_uart_data_in_fpga(unsigned __int8 a1, int a2, unsigned int a3)
{
  int v3; // r3
  char s[1024]; // [sp+1Ch] [bp+14h] BYREF
  int axi_fpga; // [sp+41Ch] [bp+414h]
  unsigned int v10; // [sp+420h] [bp+418h]
  unsigned int v11; // [sp+424h] [bp+41Ch]
  int v12; // [sp+428h] [bp+420h]
  unsigned int i; // [sp+42Ch] [bp+424h]
  int v14; // [sp+430h] [bp+428h]
  int v15; // [sp+434h] [bp+42Ch]

  v15 = 0;
  v14 = 0;
  v11 = 0;
  v10 = 0;
  i = 0;
  axi_fpga = 0;
  v12 = 0;
  switch ( a1 )
  {
    case 0u:
      v15 = 1100;
      v14 = 1101;
      goto LABEL_x98D4;

    case 1u:
      v15 = 1102;
      v14 = 1103;
      goto LABEL_x98D4;

    case 2u:
      v15 = 1104;
      v14 = 1105;
      goto LABEL_x98D4;

    case 3u:
      v15 = 1106;
      v14 = 1107;
      goto LABEL_x98D4;

    case 4u:
      v15 = 1108;
      v14 = 1109;
      goto LABEL_x98D4;

    case 5u:
      v15 = 1110;
      v14 = 1111;
      goto LABEL_x98D4;

    case 6u:
      v15 = 1112;
      v14 = 1113;
      goto LABEL_x98D4;

    case 7u:
      v15 = 1114;
      v14 = 1115;
      goto LABEL_x98D4;

    case 8u:
      v15 = 1116;
      v14 = 1117;
      goto LABEL_x98D4;

    case 9u:
      v15 = 1118;
      v14 = 1119;

LABEL_x98D4:
      v11 = a3 & 0x3FF | 0x80000000;
      write_axi_fpga(v15, v11);
      v10 = a3 >> 2;
      for ( i = 0; i < v10; ++i )
      {
        axi_fpga = read_axi_fpga(v14);
        *(_BYTE *)(4 * i + a2) = HIBYTE(axi_fpga);
        *(_BYTE *)(4 * i + 1 + a2) = BYTE2(axi_fpga);
        *(_BYTE *)(4 * i + 2 + a2) = BYTE1(axi_fpga);
        *(_BYTE *)(4 * i + 3 + a2) = axi_fpga;
      }

      v12 = 4 * v10;
      v10 = a3 & 3;
      if ( (a3 & 3) != 0 )
      {
        axi_fpga = read_axi_fpga(v14);
        switch ( v10 )
        {
          case 2u:
            *(_BYTE *)(4 * i + a2) = HIBYTE(axi_fpga);
            *(_BYTE *)(4 * i + 1 + a2) = BYTE2(axi_fpga);
            v12 += 2;
            break;

          case 3u:
            *(_BYTE *)(4 * i + a2) = HIBYTE(axi_fpga);
            *(_BYTE *)(4 * i + 1 + a2) = BYTE2(axi_fpga);
            *(_BYTE *)(4 * i + 2 + a2) = BYTE1(axi_fpga);
            v12 += 3;
            break;

          case 1u:
            *(_BYTE *)(4 * i + a2) = HIBYTE(axi_fpga);
            ++v12;
            break;

          default:
            if ( use_syslog || opt_log_output || opt_log_level > 1 )
            {
              snprintf(s, 1024u, "%s: the uart%d left data is 4*N length, error!!!\n", "read_uart_data_in_fpga", a1);
              applog(2, s, 0);
            }

            break;
        }
      }

      v3 = v12;
      break;

    default:
      if ( use_syslog || opt_log_output || opt_log_level > 1 )
      {
        snprintf(s, 1024u, "%s: The uart%d is not supported!!!\n", "read_uart_data_in_fpga", a1);
        applog(2, s, 0);
      }

      v3 = 0;
      break;
  }

  return v3;
}
