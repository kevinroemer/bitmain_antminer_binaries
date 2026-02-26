_DWORD *__fastcall EC_GROUP_new(int a1)
{
  _DWORD *v2; // r4
  _DWORD *v3; // r0
  int (__fastcall *v4)(_DWORD *); // r3
  void *v6; // r0

  if ( a1 )
  {
    v2 = *(_DWORD **)(a1 + 8);
    if ( v2 )
    {
      v3 = CRYPTO_malloc(176, (int)"ec_lib.c", 88);
      v2 = v3;
      if ( v3 )
      {
        *v3 = a1;
        v3[17] = 0;
        v3[43] = 0;
        v3[1] = 0;
        BN_init(v3 + 2);
        BN_init(v2 + 7);
        v4 = *(int (__fastcall **)(_DWORD *))(a1 + 8);
        v2[12] = 0;
        v2[15] = 0;
        v2[16] = 0;
        v2[13] = -2147483648;
        v2[14] = 4;
        if ( !v4(v2) )
        {
          v6 = v2;
          v2 = nullptr;
          CRYPTO_free(v6);
        }
      }
      else
      {
        ERR_put_error(16, 108, 65, "ec_lib.c", 90);
      }
    }
    else
    {
      ERR_put_error(16, 108, 66, "ec_lib.c", 84);
    }
  }
  else
  {
    v2 = nullptr;
    ERR_put_error(16, 108, 108, "ec_lib.c", 80);
  }

  return v2;
}
