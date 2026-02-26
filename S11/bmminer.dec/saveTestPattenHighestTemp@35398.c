int __fastcall saveTestPattenHighestTemp(int a1)
{
  FILE *v2; // r0
  FILE *v3; // r4
  char v5[36]; // [sp+0h] [bp-24h] BYREF

  v2 = fopen("/etc/config/pcbtemp", "wb");
  if ( v2 )
  {
    v3 = v2;
    memset(v5, 0, 32u);
    sprintf(v5, "%d", a1);
    fwrite(v5, 1u, 32u, v3);
    fclose(v3);
  }

  return system("sync");
}
