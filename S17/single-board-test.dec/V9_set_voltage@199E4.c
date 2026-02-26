void __fastcall V9_set_voltage(unsigned __int8 which_chain, unsigned __int8 which_i2c, bool whether_add_voltage)
{
  unsigned int v4; // r6
  unsigned int Voltage1; // r5
  _BOOL4 v6; // [sp+14h] [bp-8h]

  v4 = which_chain;
  switch ( pattern_test_time )
  {
    case 0u:
      Voltage1 = Conf.Voltage1;
      break;

    case 1u:
      Voltage1 = Conf.Voltage2;
      break;

    case 2u:
      Voltage1 = Conf.Voltage3;
      break;

    case 3u:
      Voltage1 = Conf.Voltage4;
      break;

    case 4u:
      Voltage1 = Conf.Voltage5;
      break;

    case 5u:
      Voltage1 = Conf.Voltage6;
      break;

    case 6u:
      Voltage1 = Conf.Voltage7;
      break;

    case 7u:
      Voltage1 = Conf.Voltage8;
      break;

    case 8u:
      Voltage1 = Conf.Voltage9;
      break;

    default:
      v6 = whether_add_voltage;
      Voltage1 = Conf.Voltage1;
      printf("\n--- Can't find voltage%d\n", pattern_test_time);
      *(_DWORD *)&whether_add_voltage = v6;
      break;
  }

  if ( whether_add_voltage )
  {
    Voltage1 += Conf.add_voltage_value;
  }

  printf(
    "\n--- %s: real voltage = %d, temp_voltage = %.6f, Pic_Voltage = %d\n",
    "V9_set_voltage",
    Voltage1,
    1742.06996 - (double)Voltage1 * 152.134146 / 100.0,
    (unsigned int)(1742.06996 - (double)Voltage1 * 152.134146 / 100.0));
  set_PIC16F1704_voltage(v4, which_i2c, (unsigned int)(1742.06996 - (double)Voltage1 * 152.134146 / 100.0));
  j_usleep(100000u);
}
