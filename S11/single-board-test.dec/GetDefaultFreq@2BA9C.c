int GetDefaultFreq()
{
  char dest[32]; // [sp+4h] [bp+4h] BYREF
  char s[2048]; // [sp+24h] [bp+24h] BYREF
  char *v4; // [sp+824h] [bp+824h]
  char *v5; // [sp+828h] [bp+828h]
  FILE *stream; // [sp+82Ch] [bp+82Ch]

  stream = fopen("/etc/bmminer.conf.factory", "rb");
  if ( !stream )
  {
    return 550;
  }

  memset(s, 0, sizeof(s));
  fread(s, 1u, 2048u, stream);
  fclose(stream);
  v5 = strstr(s, "bitmain-freq");
  if ( !v5 )
  {
    return 550;
  }

  v5 = strchr(v5, 58);
  if ( !v5 )
  {
    return 550;
  }

  v5 = strchr(v5, 34) + 1;
  v4 = strchr(v5, 34);
  memcpy(dest, v5, v4 - v5);
  dest[v4 - v5] = 0;
  return atoi(dest);
}
