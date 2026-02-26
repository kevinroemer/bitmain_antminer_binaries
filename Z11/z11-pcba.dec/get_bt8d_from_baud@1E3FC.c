int __fastcall get_bt8d_from_baud(int a1)
{
  char s[1024]; // [sp+8h] [bp+8h] BYREF
  unsigned int v4; // [sp+408h] [bp+408h]
  unsigned int i; // [sp+40Ch] [bp+40Ch]

  v4 = 5;
  for ( i = 0; ; ++i )
  {
    if ( i >= v4 )
    {
      if ( i != v4 )
      {
        return 255;
      }

      if ( use_syslog || opt_log_output || opt_log_level > 2 )
      {
        strcpy(s, "get bt8d value failed!!!,use default to continue\n");
        applog(3, s, 0);
      }

      return get_bt8d_from_baud(115200);
    }

    if ( *((_DWORD *)&baud_BT8D_values + 3 * i) == a1 )
    {
      break;
    }
  }

  if ( use_syslog || opt_log_output || opt_log_level > 2 )
  {
    snprintf(s, 1024u, "get bt8d %d\n", *((unsigned __int8 *)&baud_BT8D_values + 12 * i + 4));
    applog(3, s, 0);
  }

  return *((unsigned __int8 *)&baud_BT8D_values + 12 * i + 4);
}
