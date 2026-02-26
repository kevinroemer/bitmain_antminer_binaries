void __fastcall saveRebootTestNum(int num)
{
  FILE *v2; // r5
  char testnumStr[36]; // [sp+0h] [bp-24h] BYREF

  v2 = fopen("/etc/config/rebootTest", "wb");
  if ( v2 )
  {
    memset(testnumStr, 0, 32);
    sprintf(testnumStr, "%d", num);
    fwrite(testnumStr, 1u, 32u, v2);
    fclose(v2);
  }
}
