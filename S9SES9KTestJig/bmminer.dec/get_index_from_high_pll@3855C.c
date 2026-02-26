int __cdecl get_index_from_high_pll(int freq)
{
  char tmp42[2048]; // [sp+Ch] [bp+Ch] BYREF
  int i; // [sp+80Ch] [bp+80Ch]

  for ( i = 0;
        (unsigned int)i <= 32
     && freq_high_pll_1393_0[i].freq != freq
     && (freq_high_pll_1393_0[i].freq <= freq || freq_high_pll_1393_0[i - 1].freq >= freq);
        ++i )
  {
    ;
  }

  if ( i != 33 )
  {
    return i;
  }

  if ( use_syslog || opt_log_output || opt_log_level > 2 )
  {
    strcpy(tmp42, "high freq index set error,return default pll index");
    applog(3, tmp42, 0);
  }

  return get_index_from_high_pll(200);
}
