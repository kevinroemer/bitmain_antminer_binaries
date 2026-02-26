int __fastcall isl_communication_check(unsigned __int16 a1)
{
  char s[1026]; // [sp+18h] [bp+8h] BYREF
  unsigned __int16 v5; // [sp+41Ah] [bp+40Ah] BYREF
  int v6; // [sp+41Ch] [bp+40Ch]
  int v7; // [sp+420h] [bp+410h]
  int i; // [sp+424h] [bp+414h]

  v7 = 0;
  for ( i = 0; i <= 2; ++i )
  {
    v6 = 0;
    while ( 1 )
    {
      v5 = 0;
      ISL_get_voltage(gChain, 0, isl_dev_addr[i], &v5);
      if ( v5 <= 900u && v5 >= 800u )
      {
        break;
      }

      if ( use_syslog || opt_log_output || opt_log_level > 1 )
      {
        snprintf(s, 1024u, "asic%d read voltage again voltage %d, expect voltage %d retry %d\n", i, v5, a1, v6);
        applog(2, s, 0);
      }

      usleep(200000u);
      if ( ++v6 > 2 )
      {
        goto LABEL_x3092;
      }
    }

    ++v7;

LABEL_x3092:
    ;
  }

  if ( v7 == 3 )
  {
    return 1;
  }
  else
  {
    return -1;
  }
}
