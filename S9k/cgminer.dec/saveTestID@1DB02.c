void __cdecl saveTestID(int testID)
{
  char testnumStr[32]; // [sp+Ch] [bp+Ch] BYREF
  FILE *fd; // [sp+2Ch] [bp+2Ch]

  fd = fopen("/tmp/testID", "wb");
  if ( fd )
  {
    memset(testnumStr, 0, sizeof(testnumStr));
    sprintf(testnumStr, "%d", testID);
    fwrite(testnumStr, 1u, 32u, fd);
    fclose(fd);
  }
}
