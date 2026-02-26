int get_vol_comp_from_power()
{
  float v0; // s0
  int v1; // r3
  char time_stamp[48]; // [sp+Ch] [bp+4h] BYREF
  char tmp1[2048]; // [sp+3Ch] [bp+34h] BYREF
  int diff; // [sp+83Ch] [bp+834h]
  float power; // [sp+840h] [bp+838h]
  int comp; // [sp+844h] [bp+83Ch]

  get_miner_power();
  power = v0;
  comp = 0;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: power = %f \n", "get_vol_comp_from_power", power);
  snprintf(tmp1, 2048u, "power = %f ", power);
  log_to_file(tmp1, time_stamp);
  diff = (int)(float)(1500.0 - power);
  if ( diff > 0 )
  {
    v1 = 20 * (diff / 40);
    if ( v1 >= 40 )
    {
      return 40;
    }

    return v1;
  }

  return comp;
}
