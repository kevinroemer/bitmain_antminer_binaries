_DWORD *__fastcall RSA_new_method(int default_RSA)
{
  _DWORD *v2; // r4
  int v3; // r0
  int RSA; // r5
  int v5; // r1
  int v6; // r7
  int (__fastcall *v7)(_DWORD *); // r3
  int v8; // r0
  void *v9; // r0
  int v11; // r0
  void *v12; // r0
  void *v13; // r0

  v2 = CRYPTO_malloc(88, (int)"rsa_lib.c", 141);
  if ( !v2 )
  {
    ERR_put_error(4, 106, 65, "rsa_lib.c", 143);
    return v2;
  }

  v3 = default_RSA_meth;
  if ( !default_RSA_meth )
  {
    v3 = RSA_PKCS1_SSLeay();
    default_RSA_meth = v3;
  }

  v2[2] = v3;
  if ( default_RSA )
  {
    if ( !ENGINE_init(default_RSA) )
    {
      ERR_put_error(4, 106, 38, "rsa_lib.c", 151);
      v12 = v2;
      v2 = nullptr;
      CRYPTO_free(v12);
      return v2;
    }

    v2[3] = default_RSA;
  }
  else
  {
    default_RSA = ENGINE_get_default_RSA();
    v2[3] = default_RSA;
    if ( !default_RSA )
    {
      goto LABEL_xB80;
    }
  }

  RSA = ENGINE_get_RSA(default_RSA);
  v2[2] = RSA;
  if ( !RSA )
  {
    ERR_put_error(4, 106, 38, "rsa_lib.c", 161);
    ENGINE_finish(v2[3]);
    v13 = v2;
    v2 = nullptr;
    CRYPTO_free(v13);
    return v2;
  }

LABEL_xB80:
  v5 = v2[2];
  *v2 = 0;
  v6 = *(_DWORD *)(v5 + 36);
  v2[1] = 0;
  v2[4] = 0;
  v2[5] = 0;
  v2[15] = v6 & 0xFFFFFBFF;
  v2[6] = 0;
  v2[7] = 0;
  v2[8] = 0;
  v2[9] = 0;
  v2[10] = 0;
  v2[11] = 0;
  v2[16] = 0;
  v2[17] = 0;
  v2[18] = 0;
  v2[20] = 0;
  v2[21] = 0;
  v2[19] = 0;
  v2[14] = 1;
  if ( !CRYPTO_new_ex_data(6, (int)v2, (int)(v2 + 12)) )
  {
    v11 = v2[3];
    if ( v11 )
    {
      ENGINE_finish(v11);
    }

    goto LABEL_xBE0;
  }

  v7 = *(int (__fastcall **)(_DWORD *))(v2[2] + 28);
  if ( v7 && !v7(v2) )
  {
    v8 = v2[3];
    if ( v8 )
    {
      ENGINE_finish(v8);
    }

    CRYPTO_free_ex_data(6, (int)v2, (int)(v2 + 12));

LABEL_xBE0:
    v9 = v2;
    v2 = nullptr;
    CRYPTO_free(v9);
  }

  return v2;
}
