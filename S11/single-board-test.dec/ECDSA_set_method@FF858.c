int __fastcall ECDSA_set_method(int a1, int a2)
{
  _DWORD *key_method_data; // r4
  _DWORD *v5; // r0
  int result; // r0
  int v7; // r8
  _DWORD *v8; // r0

  key_method_data = EC_KEY_get_key_method_data(a1, (int)ecdsa_data_dup, (int)ecdsa_data_free, (int)ecdsa_data_free);
  if ( !key_method_data )
  {
    result = (int)ECDSA_DATA_new_method_constprop_0();
    v7 = result;
    if ( !result )
    {
      return result;
    }

    key_method_data = EC_KEY_insert_key_method_data(
                        a1,
                        result,
                        (int)ecdsa_data_dup,
                        (int)ecdsa_data_free,
                        (int)ecdsa_data_free);
    if ( key_method_data )
    {
      v8 = *(_DWORD **)(v7 + 4);
      if ( v8 )
      {
        ENGINE_finish(v8);
      }

      CRYPTO_free_ex_data(12, v7, v7 + 16);
      OPENSSL_cleanse((unsigned __int8 *)v7, 24u);
      CRYPTO_free((void *)v7);
    }
    else
    {
      key_method_data = (_DWORD *)v7;
    }
  }

  v5 = (_DWORD *)key_method_data[1];
  if ( v5 )
  {
    ENGINE_finish(v5);
    key_method_data[1] = 0;
  }

  result = 1;
  key_method_data[3] = a2;
  return result;
}
