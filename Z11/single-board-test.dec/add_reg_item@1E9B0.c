int __fastcall add_reg_item(int a1, int a2, int a3)
{
  int *v3; // r3
  char s[1024]; // [sp+24h] [bp+14h] BYREF
  int i; // [sp+424h] [bp+414h]

  pthread_mutex_lock(&reg_scan_mutex);
  for ( i = 0; ; ++i )
  {
    if ( i > 99 )
    {
      pthread_mutex_unlock(&reg_scan_mutex);
      return -1;
    }

    if ( reg_scan_items[3 * i + 2] < 0 )
    {
      break;
    }
  }

  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    snprintf(
      s,
      1024u,
      "ADD: chainid=%02x chipaddr=%02x regaddr=%02x regdata=%08x age=%d\n",
      (unsigned __int8)a1,
      BYTE1(a1),
      BYTE2(a1),
      a2,
      a3);
    applog(2, s, 0);
  }

  v3 = &reg_scan_items[3 * i];
  *v3 = a1;
  v3[1] = a2;
  v3[2] = a3;
  pthread_mutex_unlock(&reg_scan_mutex);
  return 1;
}
