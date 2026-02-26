void *patten_info_init()
{
  void *result; // r0

  memset(&g_patten, 0, 152u);
  g_patten = dword_F2B5C;
  dword_F2C38 = dword_F2B60;
  dword_F2C48 = dword_F2B48;
  strcpy((char *)&dword_F2C4C, "patten");
  strcpy(byte_F2C5C, "zec-z11");
  strcpy((char *)&dword_F2C6C, "asic");
  strcpy((char *)&dword_F2C7C, "core");
  dword_F2C3C = 140;
  dword_F2C40 = 4;
  dword_F2C44 = 1344;
  dword_F2C8C = (int)malloc(1488 * dword_F2B48 * dword_F2B60 * dword_F2B5C);
  if ( !dword_F2C8C )
  {
    printf("%s[%d] malloc failed\n", "patten_info_init", 28);
    exit(1);
  }

  result = malloc(dword_F2C48 * dword_F2C38 * g_patten);
  dword_F2CA0 = (int)result;
  if ( !result )
  {
    printf("%s[%d] malloc failed\n", "patten_info_init", 33);
    exit(1);
  }

  return result;
}
