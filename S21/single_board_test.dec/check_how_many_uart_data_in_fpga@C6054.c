uint32_t __fastcall check_how_many_uart_data_in_fpga(unsigned __int8 which_uart)
{
  uint32_t result; // r0
  uint32_t val; // [sp+Ch] [bp-808h] BYREF
  char tmp42[2052]; // [sp+10h] [bp-804h] BYREF

  val = 0;
  switch ( which_uart )
  {
    case 0u:
      fpga_read(89u, &val);
      result = HIWORD(val) & 0x3FF;
      break;

    case 1u:
      fpga_read(89u, &val);
      result = val & 0x3FF;
      break;

    case 2u:
      fpga_read(90u, &val);
      result = HIWORD(val) & 0x3FF;
      break;

    case 3u:
      fpga_read(90u, &val);
      result = val & 0x3FF;
      break;

    case 4u:
      fpga_read(91u, &val);
      result = HIWORD(val) & 0x3FF;
      break;

    case 5u:
      fpga_read(91u, &val);
      result = val & 0x3FF;
      break;

    case 6u:
      fpga_read(92u, &val);
      result = HIWORD(val) & 0x3FF;
      break;

    case 7u:
      fpga_read(92u, &val);
      result = val & 0x3FF;
      break;

    case 8u:
      fpga_read(93u, &val);
      result = HIWORD(val) & 0x3FF;
      break;

    case 9u:
      fpga_read(93u, &val);
      result = val & 0x3FF;
      break;

    case 10u:
      fpga_read(94u, &val);
      result = HIWORD(val) & 0x3FF;
      break;

    case 11u:
      fpga_read(94u, &val);
      result = val & 0x3FF;
      break;

    case 12u:
      fpga_read(95u, &val);
      result = HIWORD(val) & 0x3FF;
      break;

    case 13u:
      fpga_read(95u, &val);
      result = val & 0x3FF;
      break;

    default:
      snprintf(tmp42, 2048u, "%s: The uart%d is not supported!!!\n", "check_how_many_uart_data_in_fpga", which_uart);
      applog(0, tmp42, 0);
      result = 0;
      break;
  }

  return result;
}
