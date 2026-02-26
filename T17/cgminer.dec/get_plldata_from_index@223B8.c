void __cdecl get_plldata_from_index(int index, uint8_t *vil_pll)
{
  size_t v2; // r0
  char tmp42[2048]; // [sp+8h] [bp-824h] BYREF
  char plldivider1[32]; // [sp+808h] [bp-24h] BYREF

  memset(plldivider1, 0, sizeof(plldivider1));
  if ( (unsigned int)index > 178 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 2 )
    {
      strcpy(tmp42, "freq set error");
      applog(3, tmp42, 0);
    }

    exit(0);
  }

  sprintf(plldivider1, "%08x", freq_pll_1391[index].vilpll);
  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(tmp42, 2048u, "vil pll data:%s", plldivider1);
    applog(5, tmp42, 0);
  }

  v2 = strlen(plldivider1);
  if ( !hex2bin(vil_pll, plldivider1, v2 >> 1) )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 3 )
    {
      snprintf(tmp42, 2048u, "hex2bin failed in %s", "get_plldata_from_index");
      applog(4, tmp42, 0);
    }

    exit(-1);
  }
}
