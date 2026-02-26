FILE *readTestPattenHighestTemp()
{
  FILE *result; // r0
  FILE *v1; // r4
  char v2[32]; // [sp+0h] [bp-20h] BYREF

  result = fopen("/etc/config/pcbtemp", "rb");
  v1 = result;
  if ( result )
  {
    memset(v2, 0, sizeof(v2));
    fread(v2, 1u, 32u, v1);
    fclose(v1);
    return (FILE *)strtol(v2, nullptr, 10);
  }

  return result;
}
