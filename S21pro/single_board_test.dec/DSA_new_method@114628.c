_DWORD *__fastcall DSA_new_method(int a1)
{
  int v2; // r0
  _DWORD *v3; // r4
  int v4; // r6
  int default_method; // r0
  int v6; // r3
  int v7; // r0
  int v8; // r1
  int v9; // r2
  const char *v10; // r3
  int default_DSA; // r0
  int DSA; // r0
  _DWORD *result; // r0
  int (__fastcall *v14)(_DWORD *); // r3

  v2 = CRYPTO_zalloc(56, "crypto/dsa/dsa_lib.c", 51);
  v3 = (_DWORD *)v2;
  if ( !v2 )
  {
    ERR_put_error(10, 103, 65, "crypto/dsa/dsa_lib.c", 54);
    return nullptr;
  }

  __dmb(11u);
  *(_DWORD *)(v2 + 36) = 1;
  __dmb(11u);
  v4 = CRYPTO_THREAD_lock_new(v2);
  v3[13] = v4;
  if ( !v4 )
  {
    ERR_put_error(10, 103, 65, "crypto/dsa/dsa_lib.c", 61);
    CRYPTO_free(v3, "crypto/dsa/dsa_lib.c", 62);
    return nullptr;
  }

  default_method = DSA_get_default_method();
  v6 = *(_DWORD *)(default_method + 32);
  v3[11] = default_method;
  v3[7] = v6 & 0xFFFFFBFF;
  if ( a1 )
  {
    v7 = ENGINE_init(a1);
    v9 = 71;
    v10 = "crypto/dsa/dsa_lib.c";
    if ( !v7 )
    {
      goto LABEL_x6DE;
    }

    default_DSA = a1;
    v3[12] = a1;

LABEL_x67C:
    DSA = ENGINE_get_DSA(default_DSA, v8, v9, v10);
    v3[11] = DSA;
    if ( DSA )
    {
      goto LABEL_x684;
    }

    v9 = 80;

LABEL_x6DE:
    ERR_put_error(10, 103, 38, "crypto/dsa/dsa_lib.c", v9);
    goto LABEL_x6BE;
  }

  default_DSA = ENGINE_get_default_DSA();
  v3[12] = default_DSA;
  if ( default_DSA )
  {
    goto LABEL_x67C;
  }

  DSA = v3[11];

LABEL_x684:
  v3[7] = *(_DWORD *)(DSA + 32) & 0xFFFFFBFF;
  if ( !CRYPTO_new_ex_data(7, v3, v3 + 10) )
  {
LABEL_x6BE:
    DSA_free((int)v3);
    return nullptr;
  }

  result = v3;
  v14 = *(int (__fastcall **)(_DWORD *))(v3[11] + 24);
  if ( !v14 )
  {
    return result;
  }

  if ( !v14(v3) )
  {
    ERR_put_error(10, 103, 70, "crypto/dsa/dsa_lib.c", 92);
    goto LABEL_x6BE;
  }

  return v3;
}
