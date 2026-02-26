_DWORD *__fastcall EC_KEY_insert_key_method_data(int a1, int a2, int a3, int a4, int a5)
{
  _DWORD *data; // r4

  CRYPTO_lock(9, 33, (int)"ec_key.c", 521);
  data = EC_EX_DATA_get_data(*(_DWORD **)(a1 + 32), a3, a4, a5);
  if ( !data )
  {
    EC_EX_DATA_set_data((_DWORD *)(a1 + 32), a2, a3, a4, a5);
  }

  CRYPTO_lock(10, 33, (int)"ec_key.c", 528);
  return data;
}
