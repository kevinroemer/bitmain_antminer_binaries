int __fastcall set_vol_and_frq(int a1, int a2, int a3)
{
  int result; // r0
  int PICvoltageFromValue; // r0
  int v7; // [sp+1Ch] [bp+Ch]
  FILE *v8; // [sp+24h] [bp+14h]
  FILE *stream; // [sp+28h] [bp+18h]
  int i; // [sp+2Ch] [bp+1Ch]

  v7 = a1;
  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: set_vol_and_frq enter\n", "board_frq_tuning.c", 182);
    }

    a1 = fclose(stream);
  }

  Fmax[v7] = a3;
  chain_vol_value[v7] = a2;
  chain_vol_added[v7] = 0;
  if ( is_S9_plus(a1) )
  {
    result = quickly_set_to_working_voltage();
  }
  else
  {
    PICvoltageFromValue = getPICvoltageFromValue(a2);
    result = set_pic_voltage((unsigned __int8)v7, PICvoltageFromValue);
  }

  if ( (unsigned int)log_level > 3 )
  {
    v8 = fopen(log_file, "a+");
    if ( v8 )
    {
      fprintf(
        v8,
        "%s:%d: set freq=%s voltage=%d on chain[%d]\n",
        "board_frq_tuning.c",
        197,
        (&freq_pll_1385)[4 * a3],
        a2,
        v7);
    }

    result = fclose(v8);
  }

  for ( i = 0; i <= 83; ++i )
  {
    last_freq[256 * v7 + i] = a3;
    result = set_frequency_with_addr_plldatai(a3, 0, (unsigned __int8)(2 * i), (unsigned __int8)v7);
  }

  return result;
}
