int __fastcall create_shell(const char *a1)
{
  size_t v1; // r0
  size_t v2; // r0
  const char *v4; // [sp+4h] [bp+4h]
  char s[1024]; // [sp+Ch] [bp+Ch] BYREF
  FILE *stream; // [sp+40Ch] [bp+40Ch]

  v4 = a1;
  stream = fopen("/etc/config/run.sh", "wb");
  strcpy(s, "#!/bin/sh\n");
  v1 = strlen(s);
  fwrite(s, 1u, v1, stream);
  sprintf(s, "%s\n", v4);
  v2 = strlen(s);
  fwrite(s, 1u, v2, stream);
  fclose(stream);
  system("chmod +x /etc/config/run.sh");
  return 0;
}
