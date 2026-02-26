unsigned int __fastcall check_how_many_uart_data_in_fpga(unsigned __int8 a1)
{
  unsigned int v1; // r3
  char s[1024]; // [sp+10h] [bp+8h] BYREF

  switch ( a1 )
  {
    case 0u:
      v1 = ((unsigned int)read_axi_fpga(1088) >> 16) & 0x3FF;
      break;

    case 1u:
      v1 = read_axi_fpga(1088) & 0x3FF;
      break;

    case 2u:
      v1 = ((unsigned int)read_axi_fpga(1089) >> 16) & 0x3FF;
      break;

    case 3u:
      v1 = read_axi_fpga(1089) & 0x3FF;
      break;

    case 4u:
      v1 = ((unsigned int)read_axi_fpga(1090) >> 16) & 0x3FF;
      break;

    case 5u:
      v1 = read_axi_fpga(1090) & 0x3FF;
      break;

    case 6u:
      v1 = ((unsigned int)read_axi_fpga(1091) >> 16) & 0x3FF;
      break;

    case 7u:
      v1 = read_axi_fpga(1091) & 0x3FF;
      break;

    case 8u:
      v1 = ((unsigned int)read_axi_fpga(1092) >> 16) & 0x3FF;
      break;

    case 9u:
      v1 = read_axi_fpga(1092) & 0x3FF;
      break;

    default:
      if ( use_syslog || opt_log_output || opt_log_level > 1 )
      {
        snprintf(s, 1024u, "%s: The uart%d is not supported!!!\n", "check_how_many_uart_data_in_fpga", a1);
        applog(2, s, 0);
      }

      v1 = 0;
      break;
  }

  return v1;
}
