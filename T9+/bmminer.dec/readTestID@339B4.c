FILE *readTestID()
{
  FILE *result; // r0
  FILE *v1; // r5
  char testnumStr[36]; // [sp+0h] [bp-24h] BYREF

  result = fopen("/etc/config/testID", "rb");
  v1 = result;
  if ( result )
  {
    memset(testnumStr, 0, 32);
    fread(testnumStr, 1u, 32u, result);
    fclose(v1);
    return (FILE *)strtol(testnumStr, nullptr, 10);
  }

  return result;
}
