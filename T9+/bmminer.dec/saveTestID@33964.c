void __fastcall saveTestID(int testID)
{
  FILE *v2; // r5
  char testnumStr[36]; // [sp+0h] [bp-24h] BYREF

  v2 = fopen("/etc/config/testID", "wb");
  if ( v2 )
  {
    memset(testnumStr, 0, 32);
    sprintf(testnumStr, "%d", testID);
    fwrite(testnumStr, 1u, 32u, v2);
    fclose(v2);
  }
}
