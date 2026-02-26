_DWORD *__fastcall ECDSA_set_ex_data(int a1, int a2, int a3)
{
  _DWORD *key_method_data; // r4
  _DWORD *result; // r0
  int v8; // r9
  _DWORD *v9; // r0

  key_method_data = EC_KEY_get_key_method_data(a1, (int)ecdsa_data_dup, (int)ecdsa_data_free, (int)ecdsa_data_free);
  if ( key_method_data )
  {
    return (_DWORD *)CRYPTO_set_ex_data(key_method_data + 4, a2, a3);
  }

  result = ECDSA_DATA_new_method_constprop_0();
  v8 = (int)result;
  if ( result )
  {
    key_method_data = EC_KEY_insert_key_method_data(
                        a1,
                        (int)result,
                        (int)ecdsa_data_dup,
                        (int)ecdsa_data_free,
                        (int)ecdsa_data_free);
    if ( key_method_data )
    {
      v9 = *(_DWORD **)(v8 + 4);
      if ( v9 )
      {
        ENGINE_finish(v9);
      }

      CRYPTO_free_ex_data(12, v8, v8 + 16);
      OPENSSL_cleanse((unsigned __int8 *)v8, 24u);
      CRYPTO_free((void *)v8);
    }
    else
    {
      key_method_data = (_DWORD *)v8;
    }

    return (_DWORD *)CRYPTO_set_ex_data(key_method_data + 4, a2, a3);
  }

  return result;
}
