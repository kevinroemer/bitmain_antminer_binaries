int __fastcall engine_free_util(_DWORD *a1, int a2)
{
  int v3; // r0
  void (__fastcall *v5)(_DWORD *); // r3

  if ( a1 )
  {
    if ( a2 )
    {
      if ( CRYPTO_add_lock(a1 + 22, -1, 30, (int)"eng_lib.c", 116) > 0 )
      {
        return 1;
      }
    }
    else
    {
      v3 = a1[22] - 1;
      a1[22] = v3;
      if ( v3 > 0 )
      {
        return 1;
      }
    }

    engine_pkey_meths_free(a1);
    engine_pkey_asn1_meths_free(a1);
    v5 = (void (__fastcall *)(_DWORD *))a1[13];
    if ( v5 )
    {
      v5(a1);
    }

    CRYPTO_free_ex_data(9, (int)a1, (int)(a1 + 24));
    CRYPTO_free(a1);
    return 1;
  }
  else
  {
    ERR_put_error(38, 108, 67, (int)"eng_lib.c", 112);
    return 0;
  }
}
