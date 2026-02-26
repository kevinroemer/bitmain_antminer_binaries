int __cdecl get_index_from_pll_B1391(int pll)
{
  char tmp42[2048]; // [sp+Ch] [bp-808h] BYREF
  int i; // [sp+80Ch] [bp-8h]

  for ( i = 0; (unsigned int)i <= 178 && pll != freq_pll_1391[i].freq; ++i )
  {
    ;
  }

  if ( i != 179 )
  {
    return i;
  }

  if ( use_syslog || opt_log_output || opt_log_level > 2 )
  {
    strcpy(tmp42, "freq index set error,return default pll index");
    applog(3, tmp42, 0);
  }

  return get_index_from_pll_B1391(200);
}
