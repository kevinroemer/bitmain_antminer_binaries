unsigned int __fastcall check_how_many_uart_data_in_fpga(unsigned __int8 which_uart)
{
  unsigned int result; // r0

  switch ( which_uart )
  {
    case 0u:
      result = (read_axi_fpga(124u) >> 16) & 0x3FF;
      break;

    case 1u:
      result = read_axi_fpga(124u) & 0x3FF;
      break;

    case 2u:
      result = (read_axi_fpga(125u) >> 16) & 0x3FF;
      break;

    case 3u:
      result = read_axi_fpga(125u) & 0x3FF;
      break;

    case 4u:
      result = (read_axi_fpga(126u) >> 16) & 0x3FF;
      break;

    case 5u:
      result = read_axi_fpga(126u) & 0x3FF;
      break;

    case 6u:
      result = (read_axi_fpga(127u) >> 16) & 0x3FF;
      break;

    case 7u:
      result = read_axi_fpga(127u) & 0x3FF;
      break;

    case 8u:
      result = (read_axi_fpga(128u) >> 16) & 0x3FF;
      break;

    case 9u:
      result = read_axi_fpga(128u) & 0x3FF;
      break;

    default:
      printf("%s: The uart%d is not supported!!!\n", "check_how_many_uart_data_in_fpga", which_uart);
      result = 0;
      break;
  }

  return result;
}
