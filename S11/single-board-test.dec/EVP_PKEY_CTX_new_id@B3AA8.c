_DWORD *__fastcall EVP_PKEY_CTX_new_id(int a1, _DWORD *a2)
{
  _DWORD *pkey_meth_engine; // r5
  _DWORD *v4; // r4
  int pkey_meth; // r6
  _DWORD *v6; // r0
  int (*v7)(void); // r2
  signed int v9; // r1
  int *v10; // r0
  void (__fastcall *v11)(_DWORD *); // r3
  _DWORD *v12; // r0
  _DWORD *v13; // r0
  _DWORD *v14; // r0
  void *v15; // r0
  _DWORD *v16; // [sp+8h] [bp-70h] BYREF
  _DWORD v17[27]; // [sp+Ch] [bp-6Ch] BYREF

  pkey_meth_engine = a2;
  if ( a1 == -1 )
  {
    return nullptr;
  }

  if ( a2 )
  {
    v4 = (_DWORD *)ENGINE_init(a2);
    if ( !v4 )
    {
      ERR_put_error(6, 157, 38, (int)"pmeth_lib.c", 146);
      return v4;
    }

    goto LABEL_xAC8;
  }

  pkey_meth_engine = (_DWORD *)ENGINE_get_pkey_meth_engine(a1);
  if ( pkey_meth_engine )
  {
LABEL_xAC8:
    pkey_meth = ENGINE_get_pkey_meth((int)pkey_meth_engine);
    goto LABEL_xAD2;
  }

  v17[0] = a1;
  v16 = v17;
  if ( app_pkey_methods && (v9 = sk_find(app_pkey_methods, (int)v17), v9 >= 0) )
  {
    pkey_meth = sk_value((_DWORD *)app_pkey_methods, v9);
  }
  else
  {
    v10 = (int *)OBJ_bsearch_(
                   (int)&v16,
                   (int)&standard_methods,
                   7,
                   4,
                   (int (__fastcall *)(int, int))pmeth_cmp_BSEARCH_CMP_FN);
    if ( !v10 )
    {
      goto LABEL_xB84;
    }

    pkey_meth = *v10;
  }

LABEL_xAD2:
  if ( !pkey_meth )
  {
LABEL_xB84:
    ERR_put_error(6, 157, 156, (int)"pmeth_lib.c", 164);
    return nullptr;
  }

  v6 = CRYPTO_malloc(40, (int)"pmeth_lib.c", 168);
  v4 = v6;
  if ( v6 )
  {
    v7 = *(int (**)(void))(pkey_meth + 8);
    v6[1] = pkey_meth_engine;
    *v6 = pkey_meth;
    v6[4] = 0;
    v6[2] = 0;
    v6[3] = 0;
    v6[7] = 0;
    v6[5] = 0;
    if ( v7 )
    {
      if ( v7() <= 0 )
      {
        if ( *v4 )
        {
          v11 = *(void (__fastcall **)(_DWORD *))(*v4 + 16);
          if ( v11 )
          {
            v11(v4);
          }
        }

        v12 = (_DWORD *)v4[2];
        if ( v12 )
        {
          EVP_PKEY_free(v12);
        }

        v13 = (_DWORD *)v4[3];
        if ( v13 )
        {
          EVP_PKEY_free(v13);
        }

        v14 = (_DWORD *)v4[1];
        if ( v14 )
        {
          ENGINE_finish(v14);
        }

        v15 = v4;
        v4 = nullptr;
        CRYPTO_free(v15);
      }
    }
  }
  else
  {
    if ( pkey_meth_engine )
    {
      ENGINE_finish(pkey_meth_engine);
    }

    ERR_put_error(6, 157, 65, (int)"pmeth_lib.c", 174);
  }

  return v4;
}
