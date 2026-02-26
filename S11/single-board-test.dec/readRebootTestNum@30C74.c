int readRebootTestNum()
{
  char s[32]; // [sp+4h] [bp+4h] BYREF
  FILE *stream; // [sp+24h] [bp+24h]

  stream = fopen("/etc/config/rebootTest", "rb");
  if ( !stream )
  {
    return 0;
  }

  memset(s, 0, sizeof(s));
  fread(s, 1u, 32u, stream);
  fclose(stream);
  return atoi(s);
}
