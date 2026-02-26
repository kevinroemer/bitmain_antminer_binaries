int __fastcall read_temperature_from_fpga_register(unsigned __int8 a1)
{
  unsigned __int8 v3; // [sp+Fh] [bp+Fh]

  v3 = 0;
  switch ( a1 )
  {
    case 0u:
    case 1u:
    case 2u:
    case 3u:
      v3 = (unsigned int)read_axi_fpga(8) >> (8 * a1);
      break;

    case 4u:
    case 5u:
    case 6u:
    case 7u:
      v3 = (unsigned int)read_axi_fpga(9) >> (8 * (a1 - 4));
      break;

    case 8u:
    case 9u:
    case 10u:
    case 11u:
      v3 = (unsigned int)read_axi_fpga(10) >> (8 * (a1 - 8));
      break;

    case 12u:
    case 13u:
    case 14u:
    case 15u:
      v3 = (unsigned int)read_axi_fpga(11) >> (8 * (a1 - 12));
      break;

    default:
      printf(
        "%s: which_chain = %d, but it is wrong! \n",
        "read_temperature_from_fpga_register",
        (unsigned __int8)gChain);
      break;
  }

  printf("\n%s: Chain%d temperature is %d\n\n", "read_temperature_from_fpga_register", a1, v3);
  if ( v3 )
  {
    gSensor_OK[4 * a1] = 1;
  }

  if ( v3 >= byte_145698 )
  {
    gStartTest = 1;
  }

  if ( v3 > byte_14569A )
  {
    gHigherThanAlarmTemp = 1;
  }

  return v3;
}
