int __fastcall ENGINE_free(_DWORD *a1)
{
  void (__fastcall *v3)(_DWORD *); // r3

  if ( a1 )
  {
    if ( CRYPTO_add_lock(a1 + 22, -1, 30, (int)"eng_lib.c", 116) <= 0 )
    {
      engine_pkey_meths_free(a1);
      engine_pkey_asn1_meths_free(a1);
      v3 = (void (__fastcall *)(_DWORD *))a1[13];
      if ( v3 )
      {
        v3(a1);
      }

      CRYPTO_free_ex_data(9, (int)a1, (int)(a1 + 24));
      CRYPTO_free(a1);
      return 1;
    }
    else
    {
      return 1;
    }
  }
  else
  {
    ERR_put_error(38, 108, 67, (int)"eng_lib.c", 112);
    return 0;
  }
}
