int __fastcall vol_init(unsigned __int16 a1)
{
  char s[1026]; // [sp+10h] [bp+8h] BYREF
  unsigned __int16 v5; // [sp+412h] [bp+40Ah]
  int i; // [sp+414h] [bp+40Ch]

  if ( a1 <= 900u && a1 > 749u )
  {
    if ( a1 == 800 )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 1 )
      {
        snprintf(s, 1024u, "setting voltage == configed voltage %d\n", a1);
        applog(2, s, 0);
      }

      return 1;
    }
    else
    {
      for ( i = 0; i <= 2; ++i )
      {
        v5 = ISL_set_voltage(gChain, 0, isl_dev_addr[i], a1);
        if ( use_syslog || opt_log_output || opt_log_level > 1 )
        {
          snprintf(s, 1024u, "asic%d read back voltage = %d\n", i, v5);
          applog(2, s, 0);
        }
      }

      return 0;
    }
  }
  else
  {
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(s, 1024u, "illeagel setting voltage is %d\n", a1);
      applog(2, s, 0);
    }

    return -1;
  }
}
