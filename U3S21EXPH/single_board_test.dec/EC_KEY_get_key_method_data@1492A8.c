_DWORD *__fastcall EC_KEY_get_key_method_data(int a1, int a2, int a3, int a4)
{
  _DWORD *data; // r5

  CRYPTO_lock(5, 33, (int)"ec_key.c", 505);
  data = EC_EX_DATA_get_data(*(_DWORD **)(a1 + 32), a2, a3, a4);
  CRYPTO_lock(6, 33, (int)"ec_key.c", 509);
  return data;
}
