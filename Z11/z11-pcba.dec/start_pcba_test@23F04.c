int start_pcba_test()
{
  void *v0; // r0
  int v2; // r0
  char v4[1024]; // [sp+4h] [bp+4h] BYREF
  _BYTE s[64]; // [sp+404h] [bp+404h] BYREF
  int v6; // [sp+444h] [bp+444h]

  v0 = memset(s, 0, sizeof(s));
  if ( cgpu_init(v0) < 0 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      strcpy(v4, "cgpu init failed\n");
      applog(2, v4, 0);
    }

    return -1;
  }

  display_arguments();
  while ( 1 )
  {
    memset(s, 0, sizeof(s));
    if ( !strcmp(s1, "keyboard") )
    {
      v6 = _isoc99_fscanf(stdin, "%s", s);
      goto LABEL_x403A;
    }

    v2 = strcmp(s1, "button");
    if ( v2 )
    {
      break;
    }

    v6 = v9_key_read(s, 64);

LABEL_x403A:
    if ( v6 > 0 && s[0] == 48 )
    {
      singleBoardTest_V9_BM1744();
    }

    usleep(100000u);
  }

  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    strcpy(v4, "please assign ctrl type: keyboard or button\n");
    v2 = applog(2, v4, 0);
  }

  cgpu_exit(v2);
  return 0;
}
