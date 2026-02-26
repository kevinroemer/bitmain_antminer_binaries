int8_t __fastcall calibration_sensor_offset(unsigned __int8 device, int chain)
{
  if ( fpga_version <= 13 )
  {
    if ( chain % 3 != 1 )
    {
      return 0;
    }

LABEL_xCA:
    calibration_sensor_offset_0(device, chain);
    return 0;
  }

  if ( (chain & 0xFFFFFFFD) == 8 || chain == 12 )
  {
    goto LABEL_xCA;
  }

  return 0;
}
