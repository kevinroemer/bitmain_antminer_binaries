int __fastcall noncenum(int a1, int a2, int a3, int a4)
{
  int v6; // r6
  _DWORD *v7; // r0
  _DWORD *v8; // r0
  char **v9; // r0
  int result; // r0
  _DWORD *v11; // r0
  _DWORD *v12; // r0
  char **v13; // r1

  message((unsigned int *)a1, 16, 0, 0, a4);
  if ( a4 )
  {
    v6 = io_add((unsigned int *)a1, ",\"NONCENUM\":[");
    v7 = api_add_data_full(nullptr, "10min nonce", 1, nonce_num10_string, 0);
    v8 = api_add_data_full(v7, "30min nonce", 1, nonce_num30_string, 0);
    v9 = (char **)api_add_data_full(v8, "60min nonce", 1, nonce_num60_string, 0);
    result = print_data((unsigned int *)a1, v9, 1, 0);
    if ( v6 )
    {
      *(_BYTE *)(a1 + 13) = 1;
    }
  }
  else
  {
    io_add((unsigned int *)a1, "NONCENUM,");
    v11 = api_add_data_full(nullptr, "10min nonce", 1, nonce_num10_string, 0);
    v12 = api_add_data_full(v11, "30min nonce", 1, nonce_num30_string, 0);
    v13 = (char **)api_add_data_full(v12, "60min nonce", 1, nonce_num60_string, 0);
    return print_data((unsigned int *)a1, v13, 0, 0);
  }

  return result;
}
