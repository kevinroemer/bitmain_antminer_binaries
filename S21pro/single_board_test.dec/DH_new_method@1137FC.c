_DWORD *__fastcall DH_new_method(int a1)
{
  int v2; // r0
  _DWORD *v3; // r4
  int v4; // r6
  char *default_method; // r0
  int v6; // r3
  int v7; // r0
  int v8; // r1
  int v9; // r2
  const char *v10; // r3
  int default_DH; // r0
  int DH; // r0
  _DWORD *result; // r0
  int (__fastcall *v14)(_DWORD *); // r3

  v2 = CRYPTO_zalloc(76, "crypto/dh/dh_lib.c", 44);
  v3 = (_DWORD *)v2;
  if ( !v2 )
  {
    ERR_put_error(5, 105, 65, "crypto/dh/dh_lib.c", 47);
    return nullptr;
  }

  __dmb(11u);
  *(_DWORD *)(v2 + 56) = 1;
  __dmb(11u);
  v4 = CRYPTO_THREAD_lock_new(v2);
  v3[18] = v4;
  if ( !v4 )
  {
    ERR_put_error(5, 105, 65, "crypto/dh/dh_lib.c", 54);
    CRYPTO_free(v3, "crypto/dh/dh_lib.c", 55);
    return nullptr;
  }

  default_method = DH_get_default_method();
  v6 = *((_DWORD *)default_method + 6);
  v3[16] = default_method;
  v3[7] = v6;
  if ( a1 )
  {
    v7 = ENGINE_init(a1);
    v9 = 64;
    v10 = "crypto/dh/dh_lib.c";
    if ( !v7 )
    {
      goto LABEL_x38AA;
    }

    default_DH = a1;
    v3[17] = a1;

LABEL_x384C:
    DH = ENGINE_get_DH(default_DH, v8, v9, v10);
    v3[16] = DH;
    if ( DH )
    {
      goto LABEL_x3854;
    }

    v9 = 73;

LABEL_x38AA:
    ERR_put_error(5, 105, 38, "crypto/dh/dh_lib.c", v9);
    goto LABEL_x388A;
  }

  default_DH = ENGINE_get_default_DH();
  v3[17] = default_DH;
  if ( default_DH )
  {
    goto LABEL_x384C;
  }

  DH = v3[16];

LABEL_x3854:
  v3[7] = *(_DWORD *)(DH + 24);
  if ( !CRYPTO_new_ex_data(6, v3, v3 + 15) )
  {
LABEL_x388A:
    DH_free((int)v3);
    return nullptr;
  }

  result = v3;
  v14 = *(int (__fastcall **)(_DWORD *))(v3[16] + 16);
  if ( !v14 )
  {
    return result;
  }

  if ( !v14(v3) )
  {
    ERR_put_error(5, 105, 70, "crypto/dh/dh_lib.c", 85);
    goto LABEL_x388A;
  }

  return v3;
}
