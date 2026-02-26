unsigned int get_target_voltage()
{
  unsigned int Voltage1; // r4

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
      Voltage1 = Conf.Voltage1;
      printf(
        "!!!%s: not support Voltage%d, we use Voltage1 as default value\n",
        "get_target_voltage",
        pattern_test_time);
      break;
  }

  cgpu.voltage = Voltage1;
  printf("\n--- %s: target voltage is %d\n", "get_target_voltage", Voltage1);
  return Voltage1;
}
