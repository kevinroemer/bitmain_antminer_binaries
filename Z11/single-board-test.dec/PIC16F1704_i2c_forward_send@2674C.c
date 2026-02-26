int __fastcall PIC16F1704_i2c_forward_send(
        unsigned __int8 a1,
        unsigned __int8 a2,
        char a3,
        int a4,
        char a5,
        size_t n,
        unsigned __int8 *src)
{
  char v13[1024]; // [sp+18h] [bp+10h] BYREF
  _BYTE v14[12]; // [sp+418h] [bp+410h] BYREF
  _BYTE s[32]; // [sp+424h] [bp+41Ch] BYREF
  signed int k; // [sp+444h] [bp+43Ch]
  int i; // [sp+448h] [bp+440h]
  signed int j; // [sp+44Ch] [bp+444h]
  int v19; // [sp+450h] [bp+448h]
  unsigned __int16 v20; // [sp+456h] [bp+44Eh]
  _BYTE v21[4]; // [sp+458h] [bp+450h] BYREF

  memset(s, 0, sizeof(s));
  memset(v14, 0, sizeof(v14));
  v20 = 0;
  v19 = 0;
  j = 0;
  s[0] = 85;
  s[1] = -86;
  s[2] = 0;
  s[3] = 38;
  s[4] = a4 | (2 * a3);
  s[5] = a5;
  if ( a4 )
  {
    v19 = 5;
    s[6] = n;
  }
  else
  {
    v19 = n + 4;
    memcpy(&s[6], src, n);
  }

  s[2] = v19 + 2;
  for ( i = 0; i < v19; ++i )
  {
    v20 += (unsigned __int8)v21[i - 50];
  }

  v21[v19 - 50] = HIBYTE(v20);
  v21[v19 - 49] = v20;
  pthread_mutex_lock(&i2c_mutex);
  for ( j = 0; v19 + 4 > j; ++j )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(v13, 1024u, "write pic i2c[%d] %02x\n", j, (unsigned __int8)s[j]);
      applog(2, v13, 0);
    }

    write_pic(a1, a2, s[j]);
  }

  usleep(200000u);
  if ( a4 != 1 )
  {
    goto LABEL_x6B50;
  }

  for ( j = 0; (int)(n + 5) > j; ++j )
  {
    v14[j] = read_pic(a1, a2);
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(v13, 1024u, "read pic i2c[%d] %02x\n", j, (unsigned __int8)v14[j]);
      applog(2, v13, 0);
    }
  }

  for ( k = 0; (int)(n + 3) > k; ++k )
  {
    v20 += (unsigned __int8)v14[k];
  }

  if ( v20 == *(unsigned __int16 *)&v14[n + 3] )
  {
    if ( v14[0] != v19 + 2 || v14[1] != 38 || v14[2] != 1 )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 1 )
      {
        snprintf(v13, 1024u, "pic read failed %d %d %d\n", *src, src[1], src[2]);
        applog(2, v13, 0);
      }

      goto LABEL_x6A8C;
    }

    memcpy(src, &v14[3], n);

LABEL_x6B50:
    pthread_mutex_unlock(&i2c_mutex);
    return 0;
  }

  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    snprintf(v13, 1024u, "crc failed 0x%x\n", v20);
    applog(2, v13, 0);
  }

LABEL_x6A8C:
  pthread_mutex_unlock(&i2c_mutex);
  return -1;
}
