int __fastcall saveChainTestPattenResult(int a1, int a2)
{
  FILE *v3; // r0
  FILE *v4; // r4
  char v6[32]; // [sp+0h] [bp-124h] BYREF
  char s[260]; // [sp+20h] [bp-104h] BYREF

  sprintf(s, "/etc/config/%d.test", a1);
  v3 = fopen(s, "wb");
  if ( v3 )
  {
    v4 = v3;
    memset(v6, 0, sizeof(v6));
    sprintf(v6, "%d", a2);
    fwrite(v6, 1u, 32u, v4);
    fclose(v4);
  }

  return system("sync");
}
