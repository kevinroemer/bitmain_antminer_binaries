_DWORD *__fastcall RSA_new_method(_DWORD *a1)
{
  _DWORD *v2; // r0
  _DWORD *v3; // r4
  int v4; // r6
  int default_method; // r0
  int v6; // r3
  int v7; // r0
  int v8; // r1
  int v9; // r2
  const char *v10; // r3
  int default_RSA; // r0
  int RSA; // r0
  _DWORD *result; // r0
  int (__fastcall *v14)(_DWORD *); // r3

  v2 = CRYPTO_zalloc((void *)96);
  v3 = v2;
  if ( !v2 )
  {
    ERR_put_error(4, 106, 65, (int)"crypto/rsa/rsa_lib.c", 55);
    return nullptr;
  }

  __dmb(11u);
  v2[15] = 1;
  __dmb(11u);
  v4 = CRYPTO_THREAD_lock_new(v2);
  v3[23] = v4;
  if ( !v4 )
  {
    ERR_put_error(4, 106, 65, (int)"crypto/rsa/rsa_lib.c", 62);
    CRYPTO_free(v3);
    return nullptr;
  }

  default_method = RSA_get_default_method();
  v6 = *(_DWORD *)(default_method + 36);
  v3[2] = default_method;
  v3[16] = v6 & 0xFFFFFBFF;
  if ( a1 )
  {
    v7 = ENGINE_init(a1);
    v9 = 72;
    v10 = "crypto/rsa/rsa_lib.c";
    if ( !v7 )
    {
      goto LABEL_xCCA;
    }

    default_RSA = (int)a1;
    v3[3] = a1;

LABEL_xC68:
    RSA = ENGINE_get_RSA(default_RSA, v8, v9, v10);
    v3[2] = RSA;
    if ( RSA )
    {
      goto LABEL_xC70;
    }

    v9 = 82;

LABEL_xCCA:
    ERR_put_error(4, 106, 38, (int)"crypto/rsa/rsa_lib.c", v9);
    goto LABEL_xCAA;
  }

  default_RSA = ENGINE_get_default_RSA();
  v3[3] = default_RSA;
  if ( default_RSA )
  {
    goto LABEL_xC68;
  }

  RSA = v3[2];

LABEL_xC70:
  v3[16] = *(_DWORD *)(RSA + 36) & 0xFFFFFBFF;
  if ( !CRYPTO_new_ex_data(9u, (int)v3, v3 + 14) )
  {
LABEL_xCAA:
    RSA_free((int)v3);
    return nullptr;
  }

  result = v3;
  v14 = *(int (__fastcall **)(_DWORD *))(v3[2] + 28);
  if ( !v14 )
  {
    return result;
  }

  if ( !v14(v3) )
  {
    ERR_put_error(4, 106, 70, (int)"crypto/rsa/rsa_lib.c", 94);
    goto LABEL_xCAA;
  }

  return v3;
}
