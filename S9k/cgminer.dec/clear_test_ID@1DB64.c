void clear_test_ID()
{
  char testnumStr[32]; // [sp+4h] [bp+4h] BYREF
  FILE *fd; // [sp+24h] [bp+24h]

  fd = fopen("/tmp/testID", "wb");
  if ( fd )
  {
    memset(testnumStr, 0, sizeof(testnumStr));
    sprintf(testnumStr, "%d", 0);
    fwrite(testnumStr, 1u, 32u, fd);
    fclose(fd);
  }
}
