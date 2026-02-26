int __fastcall save_power_type(int a1)
{
  char s[32]; // [sp+Ch] [bp+Ch] BYREF
  FILE *stream; // [sp+2Ch] [bp+2Ch]

  stream = fopen("/etc/config/S11_power_type", "wb");
  if ( stream )
  {
    memset(s, 0, sizeof(s));
    sprintf(s, "%d", a1);
    fwrite(s, 1u, 32u, stream);
    fclose(stream);
  }

  return system("sync");
}
