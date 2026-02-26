int cgpu_init()
{
  int v0; // r0
  char s[1024]; // [sp+4h] [bp+4h] BYREF
  int v4; // [sp+404h] [bp+404h]

  v4 = 0;
  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    snprintf(s, 1024u, "--- %s\n", "cgpu_init");
    applog(2, s, 0);
  }

  memset(&cgpu, 0, 92u);
  v4 = open_lcd();
  if ( v4 <= 0 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(s, 1024u, "!!! %s: open lcd driver error\n", "cgpu_init");
      applog(2, s, 0);
    }

    goto LABEL_xA9AE;
  }

  memset(&lcd_output, 32, 64u);
  write(dword_F34A0, &lcd_output, 64u);
  v4 = open_key();
  if ( v4 <= 0 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(s, 1024u, "!!! %s: open start key error\n", "cgpu_init");
      applog(2, s, 0);
    }

    goto LABEL_xA9A6;
  }

  v4 = open_red_led();
  if ( v4 <= 0 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(s, 1024u, "!!! %s: open red led error\n", "cgpu_init");
      applog(2, s, 0);
    }

    goto LABEL_xA99E;
  }

  v4 = open_green_led();
  if ( v4 <= 0 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(s, 1024u, "!!! %s: open green led error\n", "cgpu_init");
      applog(2, s, 0);
    }

    goto LABEL_xA996;
  }

  v4 = bitmain_axi_init();
  if ( v4 < 0 )
  {
    bitmain_axi_close();

LABEL_xA996:
    close_green_led();

LABEL_xA99E:
    close_red_led();

LABEL_xA9A6:
    close_key();

LABEL_xA9AE:
    close_lcd();
    return -1;
  }

  v0 = patten_info_init();
  patten_load(v0);
  return 0;
}
