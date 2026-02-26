void *show_nonce_detail()
{
  void *result; // r0
  _WORD v1[512]; // [sp+8h] [bp+0h] BYREF
  _DWORD v2[2]; // [sp+408h] [bp+400h] BYREF
  _DWORD src[2]; // [sp+410h] [bp+408h] BYREF
  char dest[64]; // [sp+418h] [bp+410h] BYREF
  char s[64]; // [sp+458h] [bp+450h] BYREF
  int v6; // [sp+498h] [bp+490h]
  int v7; // [sp+49Ch] [bp+494h]
  int v8; // [sp+4A0h] [bp+498h]
  int i; // [sp+4A4h] [bp+49Ch]

  v6 = (unsigned __int8)gChain;
  memset(s, 0, sizeof(s));
  result = memset(dest, 0, sizeof(dest));
  v8 = 0;
  v7 = 0;
  for ( i = 0; i <= 2; ++i )
  {
    src[0] = 0;
    src[1] = 0;
    sprintf((char *)src, "%03d ", one_work_nonce_each_asic[3 * v6 + i]);
    strcat(s, (const char *)src);
    v2[0] = 0;
    v2[1] = 0;
    sprintf((char *)v2, "%03d ", one_work_invalid_nonce_each_asic_2[6 * v6 + 1 + 2 * i]);
    result = strcat(dest, (const char *)v2);
    v8 += one_work_nonce_each_asic[3 * v6 + i];
    v7 += one_work_invalid_nonce_each_asic_2[6 * v6 + 1 + 2 * i];
  }

  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    snprintf((char *)v1, 1024u, "valid:    %s total=%d\n", s, v8);
    result = (void *)applog(2, v1, 0);
  }

  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    snprintf((char *)v1, 1024u, "invalid:  %s total=%d\n", dest, v7);
    result = (void *)applog(2, v1, 0);
  }

  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    v1[0] = 10;
    return (void *)applog(2, v1, 0);
  }

  return result;
}
