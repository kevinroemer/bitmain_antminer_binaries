int __cdecl get_index_from_pll_B1393(int pll)
{
  char tmp42[2048]; // [sp+Ch] [bp+Ch] BYREF
  int i; // [sp+80Ch] [bp+80Ch]

  for ( i = 0; (unsigned int)i <= 178 && freq_pll_1393_0[i].freq != pll; ++i )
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

  return get_index_from_pll_B1393(200);
}
