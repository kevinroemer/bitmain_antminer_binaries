void __cdecl save_test_ID(int testID)
{
  char testnumStr[32]; // [sp+Ch] [bp-28h] BYREF
  FILE *fd; // [sp+2Ch] [bp-8h]

  fd = fopen("/tmp/testID", "wb");
  if ( fd )
  {
    memset(testnumStr, 0, sizeof(testnumStr));
    sprintf(testnumStr, "%d", testID);
    fwrite(testnumStr, 1u, 32u, fd);
    fclose(fd);
  }
}
