bool __cdecl set_dac53401_voltage(uint8_t which_chain, uint32_t voltage_N)
{
  char time_stamp[48]; // [sp+10h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+40h] [bp+38h] BYREF
  uint8_t data[4]; // [sp+840h] [bp+838h] BYREF
  uint32_t N; // [sp+844h] [bp+83Ch]

  N = 4 * voltage_N;
  data[0] = (unsigned __int16)voltage_N >> 6;
  data[1] = 4 * voltage_N;
  if ( write_dac(which_chain, 1u, 33u, data, 2) )
  {
    return 1;
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: fail\n", "set_dac53401_voltage");
  strcpy(tmp1, "fail");
  log_to_file(tmp1, time_stamp);
  return 0;
}
