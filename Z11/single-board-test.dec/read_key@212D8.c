int __fastcall read_key(char a1)
{
  _BYTE buf[5]; // [sp+7h] [bp+7h] BYREF
  char s[1024]; // [sp+Ch] [bp+Ch] BYREF
  ssize_t v5; // [sp+40Ch] [bp+40Ch]

  buf[0] = a1;
  v5 = 0;
  lseek(dword_F34A8, 0, 0);
  v5 = read(dword_F34A8, buf, 1u);
  if ( v5 == 1 )
  {
    return 1;
  }

  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    snprintf(s, 1024u, "%s: can't read out key value\n", "read_key");
    applog(2, s, 0);
  }

  return -1;
}
