int __cdecl read_test_ID(uint32_t *testID, uint32_t *data)
{
  char testnumStr[32]; // [sp+18h] [bp+8h] BYREF
  FILE *pFile; // [sp+38h] [bp+28h]
  FILE *fd; // [sp+3Ch] [bp+2Ch]

  fd = fopen("/tmp/testID", "rb");
  if ( !fd )
  {
    return 0;
  }

  memset(testnumStr, 0, sizeof(testnumStr));
  fread(testnumStr, 1u, 32u, fd);
  fclose(fd);
  if ( testnumStr[0] != 48 || testnumStr[1] != 120 )
  {
    return atoi(testnumStr);
  }

  sscanf(testnumStr, "%x %x", testID, data);
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: receive test id :0x%x, data : 0x%x!\n",
        "driver-btm-soc.c",
        2179,
        "read_test_ID",
        *testID,
        *data);
    }

    fclose(pFile);
  }

  return 0;
}
