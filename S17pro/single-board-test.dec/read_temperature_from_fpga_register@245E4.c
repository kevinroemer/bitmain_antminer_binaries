unsigned __int8 __fastcall read_temperature_from_fpga_register(unsigned __int8 which_chain)
{
  int v1; // r5
  int v2; // r4
  int v3; // r6
  unsigned __int8 result; // r0

  v1 = which_chain;
  switch ( which_chain )
  {
    case 0u:
    case 1u:
    case 2u:
    case 3u:
      v2 = (unsigned __int8)(read_axi_fpga(8u) >> (8 * which_chain));
      goto LABEL_x610;

    case 4u:
    case 5u:
    case 6u:
    case 7u:
      v2 = (unsigned __int8)(read_axi_fpga(9u) >> (8 * (which_chain - 4)));
      goto LABEL_x610;

    case 8u:
    case 9u:
    case 10u:
    case 11u:
      v2 = (unsigned __int8)(read_axi_fpga(10u) >> (8 * (which_chain - 8)));
      goto LABEL_x610;

    case 12u:
    case 13u:
    case 14u:
    case 15u:
      v2 = (unsigned __int8)(read_axi_fpga(11u) >> (8 * (which_chain - 12)));

LABEL_x610:
      v3 = v2;
      printf("\n%s: Chain%d temperature is %d\n\n", "read_temperature_from_fpga_register", v1, v2);
      if ( v2 )
      {
        gSensor_OK[v1][0] = 1;
      }

      break;

    default:
      v3 = 0;
      printf("%s: which_chain = %d, but it is wrong! \n", "read_temperature_from_fpga_register", gChain);
      printf("\n%s: Chain%d temperature is %d\n\n", "read_temperature_from_fpga_register", v1, 0);
      LOBYTE(v2) = 0;
      break;
  }

  result = v2;
  if ( Conf.StartTemp <= v3 )
  {
    gStartTest = 1;
  }

  if ( Conf.AlarmTemp < v3 )
  {
    gHigherThanAlarmTemp = 1;
  }

  return result;
}
