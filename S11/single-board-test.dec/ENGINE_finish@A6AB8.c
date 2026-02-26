int __fastcall ENGINE_finish(_DWORD *a1)
{
  int v2; // r3
  int v3; // r5

  if ( !a1 )
  {
    v3 = 0;
    ERR_put_error(38, 107, 67, "eng_init.c", 146);
    return v3;
  }

  CRYPTO_lock(9, 30, (int)"eng_init.c", 149);
  v2 = a1[23] - 1;
  a1[23] = v2;
  if ( v2 || !a1[15] )
  {
    v3 = 1;
    if ( engine_free_util(a1, 0) )
    {
      goto LABEL_xB0A;
    }

    goto LABEL_xB1C;
  }

  CRYPTO_lock(10, 30, (int)"eng_init.c", 105);
  v3 = ((int (__fastcall *)(_DWORD *))a1[15])(a1);
  CRYPTO_lock(9, 30, (int)"eng_init.c", 108);
  if ( !v3 )
  {
LABEL_xB2C:
    CRYPTO_lock(10, 30, (int)"eng_init.c", 151);
    ERR_put_error(38, 107, 106, "eng_init.c", 153);
    return 0;
  }

  if ( !engine_free_util(a1, 0) )
  {
LABEL_xB1C:
    ERR_put_error(38, 191, 106, "eng_init.c", 120);
    goto LABEL_xB2C;
  }

LABEL_xB0A:
  CRYPTO_lock(10, 30, (int)"eng_init.c", 151);
  return v3;
}
