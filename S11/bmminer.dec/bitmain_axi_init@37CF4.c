int bitmain_axi_init()
{
  int v0; // r0
  int v1; // r4
  FILE *v2; // r0
  FILE *v3; // r5
  _DWORD *v5; // r0
  _BYTE *v6; // r3
  int v7; // [sp+Ch] [bp-804h] BYREF
  char v8[2048]; // [sp+10h] [bp-800h] BYREF

  v0 = znyq7010_axi_init(&v7);
  if ( v0 )
  {
    v1 = v0;
    if ( (unsigned int)log_level > 1 )
    {
      v2 = fopen(log_file, "a+");
      v3 = v2;
      if ( v2 )
      {
        fprintf(v2, "%s:%d:%s: znyq7010_axi_init failed.\n", "driver-btm-c5.c", 11980, "bitmain_axi_init");
      }

      fclose(v3);
      return v1;
    }

    return v1;
  }

  v5 = calloc(21616u, 1u);
  dev = (int)v5;
  LOWORD(v6) = (unsigned __int16)&opt_debug;
  if ( v5 )
  {
    HIWORD(v6) = (unsigned int)&opt_debug >> 16;
    v1 = (unsigned __int8)*v6;
    *v5 = v7;
    if ( v1 )
    {
      if ( use_syslog || (v1 = (unsigned __int8)opt_log_output, opt_log_output) || opt_log_level > 6 )
      {
        strcpy(v8, "kmalloc for dev success.\n");
        applog(7, v8, 0);
        return 0;
      }
    }

    return v1;
  }

  HIWORD(v6) = (unsigned int)&opt_debug >> 16;
  if ( !*v6 || !use_syslog && !opt_log_output && opt_log_level <= 6 )
  {
    return -1;
  }

  strcpy(v8, "kmalloc for dev failed.\n");
  applog(7, v8, 0);
  return -1;
}
