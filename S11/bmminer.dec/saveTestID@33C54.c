FILE *__fastcall saveTestID(int a1)
{
  FILE *result; // r0
  FILE *v3; // r4
  char v4[36]; // [sp+0h] [bp-24h] BYREF

  result = fopen("/etc/config/testID", "wb");
  if ( result )
  {
    v3 = result;
    memset(v4, 0, 32u);
    sprintf(v4, "%d", a1);
    fwrite(v4, 1u, 32u, v3);
    return (FILE *)fclose(v3);
  }

  return result;
}
