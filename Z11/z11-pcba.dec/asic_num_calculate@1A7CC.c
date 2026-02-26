void asic_num_calculate()
{
  _BYTE v0[8]; // [sp+0h] [bp+0h] BYREF
  _BYTE v1[4]; // [sp+8h] [bp+8h] BYREF
  int v2; // [sp+Ch] [bp+Ch]
  int i; // [sp+14h] [bp+14h]

  v0[1] = 1;
  v0[0] = 0;
  v0[2] = 0;
  for ( i = 0; i <= 0; ++i )
  {
    midd_ioctl(g_chain[8 * i], 0, (int)v0);
  }

  for ( i = 0; i <= 0; ++i )
  {
    v1[0] = i;
    v1[1] = 0;
    v1[2] = 0;
    v2 = 0;
    if ( read_reg_item(v1, 500) > 0 )
    {
      ++asic_num[i];
    }
  }
}
