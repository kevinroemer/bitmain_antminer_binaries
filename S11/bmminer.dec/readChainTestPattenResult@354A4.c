FILE *__fastcall readChainTestPattenResult(int a1)
{
  FILE *result; // r0
  FILE *v2; // r4
  char v3[32]; // [sp+0h] [bp-120h] BYREF
  char s[256]; // [sp+20h] [bp-100h] BYREF

  sprintf(s, "/etc/config/%d.test", a1);
  result = fopen(s, "rb");
  v2 = result;
  if ( result )
  {
    memset(v3, 0, sizeof(v3));
    fread(v3, 1u, 32u, v2);
    fclose(v2);
    return (FILE *)strtol(v3, nullptr, 10);
  }

  return result;
}
