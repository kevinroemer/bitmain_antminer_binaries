void **__fastcall i2v_GENERAL_NAMES(int a1, _DWORD *a2, void **a3)
{
  void **v6; // r5
  int v7; // r4
  int *v8; // r0
  void **result; // r0
  bool v10; // cc
  unsigned int v11; // r1

  v6 = a3;
  v7 = 0;
  while ( 1 )
  {
    v10 = v7 < OPENSSL_sk_num((int)a2);
    v11 = v7++;
    if ( !v10 )
    {
      result = v6;
      if ( !v6 )
      {
        return OPENSSL_sk_new_null();
      }

      return result;
    }

    v8 = (int *)OPENSSL_sk_value(a2, v11);
    result = i2v_GENERAL_NAME(a1, v8, v6);
    if ( !result )
    {
      break;
    }

    v6 = result;
  }

  if ( !a3 )
  {
    OPENSSL_sk_pop_free((int)v6, (void (__fastcall *)(int))X509V3_conf_free);
    return nullptr;
  }

  return result;
}
