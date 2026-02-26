int __fastcall check_how_many_uart_data_in_fpga(unsigned __int8 a1)
{
  int v1; // r3

  switch ( a1 )
  {
    case 0u:
      v1 = (read_axi_fpga(1088) >> 16) & 0x3FF;
      break;

    case 1u:
      v1 = read_axi_fpga(1088) & 0x3FF;
      break;

    case 2u:
      v1 = (read_axi_fpga(1089) >> 16) & 0x3FF;
      break;

    case 3u:
      v1 = read_axi_fpga(1089) & 0x3FF;
      break;

    case 4u:
      v1 = (read_axi_fpga(1090) >> 16) & 0x3FF;
      break;

    case 5u:
      v1 = read_axi_fpga(1090) & 0x3FF;
      break;

    case 6u:
      v1 = (read_axi_fpga(1091) >> 16) & 0x3FF;
      break;

    case 7u:
      v1 = read_axi_fpga(1091) & 0x3FF;
      break;

    case 8u:
      v1 = (read_axi_fpga(1092) >> 16) & 0x3FF;
      break;

    case 9u:
      v1 = read_axi_fpga(1092) & 0x3FF;
      break;

    default:
      printf("%s: The uart%d is not supported!!!\n", "check_how_many_uart_data_in_fpga", a1);
      v1 = 0;
      break;
  }

  return v1;
}
