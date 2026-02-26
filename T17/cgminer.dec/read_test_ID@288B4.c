int read_test_ID()
{
  int testid; // [sp+Ch] [bp-30h] BYREF
  char testnumStr[32]; // [sp+10h] [bp-2Ch] BYREF
  FILE *pFile; // [sp+30h] [bp-Ch]
  FILE *fd; // [sp+34h] [bp-8h]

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

  sscanf(testnumStr, "%x", &testid);
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: receive test id :0x%x!\n", "driver-btm-soc.c", 3606, "read_test_ID", testid);
    }

    fclose(pFile);
  }

  return testid;
}
