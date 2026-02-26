_DWORD *__fastcall EC_POINT_dup(_DWORD *a1, int *a2)
{
  _BYTE *v4; // r0
  _DWORD *v5; // r4
  int v6; // r3
  int (__fastcall *v7)(_DWORD *, _DWORD *); // r2
  void (__fastcall *v8)(_DWORD *); // r3
  void *v9; // r0

  if ( !a1 )
  {
    return nullptr;
  }

  if ( !a2 )
  {
    ERR_put_error(16, 121, 67, "ec_lib.c", 707);
    return nullptr;
  }

  if ( !*(_DWORD *)(*a2 + 40) )
  {
    ERR_put_error(16, 121, 66, "ec_lib.c", 711);
    return nullptr;
  }

  v4 = CRYPTO_malloc(68, (int)"ec_lib.c", 715);
  v5 = v4;
  if ( !v4 )
  {
    ERR_put_error(16, 121, 65, "ec_lib.c", 717);
    return nullptr;
  }

  v6 = *a2;
  *(_DWORD *)v4 = *a2;
  if ( !(*(int (**)(void))(v6 + 40))() )
  {
    CRYPTO_free(v5);
    return nullptr;
  }

  v7 = *(int (__fastcall **)(_DWORD *, _DWORD *))(*v5 + 52);
  if ( !v7 )
  {
    ERR_put_error(16, 114, 66, "ec_lib.c", 757);
    goto LABEL_x70E;
  }

  if ( *v5 != *a1 )
  {
    ERR_put_error(16, 114, 101, "ec_lib.c", 761);

LABEL_x70E:
    v8 = *(void (__fastcall **)(_DWORD *))(*v5 + 44);
    if ( v8 )
    {
      v8(v5);
    }

    v9 = v5;
    v5 = nullptr;
    CRYPTO_free(v9);
    return v5;
  }

  if ( a1 != v5 && !v7(v5, a1) )
  {
    goto LABEL_x70E;
  }

  return v5;
}
