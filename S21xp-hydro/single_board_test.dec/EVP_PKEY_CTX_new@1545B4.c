_DWORD *__fastcall EVP_PKEY_CTX_new(_DWORD *a1, _DWORD *a2)
{
  _DWORD *v3; // r4
  _DWORD *pkey_meth_engine; // r6
  int v5; // r7
  int pkey_meth; // r8
  _DWORD *v7; // r0
  int (__fastcall *v8)(_DWORD *); // r3
  signed int v10; // r1
  int *v11; // r0
  void (__fastcall *v12)(_DWORD *); // r3
  _DWORD *v13; // r0
  _DWORD *v14; // r0
  int v15; // r0
  void *v16; // r0
  _DWORD *v17; // [sp+8h] [bp-70h] BYREF
  _DWORD v18[27]; // [sp+Ch] [bp-6Ch] BYREF

  if ( !a1 )
  {
    return nullptr;
  }

  v3 = (_DWORD *)a1[3];
  if ( v3 )
  {
    pkey_meth_engine = (_DWORD *)a1[4];
    v5 = *v3;
    if ( !pkey_meth_engine )
    {
      if ( !a2 )
      {
        pkey_meth_engine = (_DWORD *)ENGINE_get_pkey_meth_engine(*v3);
        if ( !pkey_meth_engine )
        {
          v18[0] = v5;
          v17 = v18;
          if ( app_pkey_methods && (v10 = sk_find(app_pkey_methods, (int)v18), v10 >= 0) )
          {
            pkey_meth = sk_value((_DWORD *)app_pkey_methods, v10);
          }
          else
          {
            v11 = (int *)OBJ_bsearch_(
                           (int)&v17,
                           (int)&standard_methods,
                           7,
                           4,
                           (int (__fastcall *)(int, int))pmeth_cmp_BSEARCH_CMP_FN);
            if ( !v11 )
            {
              goto LABEL_x696;
            }

            pkey_meth = *v11;
          }

LABEL_x5E4:
          if ( pkey_meth )
          {
            v7 = CRYPTO_malloc(40, (int)"pmeth_lib.c", 168);
            v3 = v7;
            if ( v7 )
            {
              v7[1] = pkey_meth_engine;
              *v7 = pkey_meth;
              v7[2] = a1;
              v7[4] = 0;
              v7[3] = 0;
              v7[7] = 0;
              CRYPTO_add_lock(a1 + 2, 1, 10, (int)"pmeth_lib.c", 184);
              v8 = *(int (__fastcall **)(_DWORD *))(pkey_meth + 8);
              v3[5] = 0;
              if ( v8 )
              {
                if ( v8(v3) <= 0 )
                {
                  if ( *v3 )
                  {
                    v12 = *(void (__fastcall **)(_DWORD *))(*v3 + 16);
                    if ( v12 )
                    {
                      v12(v3);
                    }
                  }

                  v13 = (_DWORD *)v3[2];
                  if ( v13 )
                  {
                    EVP_PKEY_free(v13);
                  }

                  v14 = (_DWORD *)v3[3];
                  if ( v14 )
                  {
                    EVP_PKEY_free(v14);
                  }

                  v15 = v3[1];
                  if ( v15 )
                  {
                    ENGINE_finish(v15);
                  }

                  v16 = v3;
                  v3 = nullptr;
                  CRYPTO_free(v16);
                }
              }
            }
            else
            {
              if ( pkey_meth_engine )
              {
                ENGINE_finish((int)pkey_meth_engine);
              }

              ERR_put_error(6, 157, 65, (int)"pmeth_lib.c", 174);
            }

            return v3;
          }

LABEL_x696:
          ERR_put_error(6, 157, 156, (int)"pmeth_lib.c", 164);
          return nullptr;
        }

LABEL_x5DA:
        pkey_meth = ENGINE_get_pkey_meth(pkey_meth_engine, v5);
        goto LABEL_x5E4;
      }

      pkey_meth_engine = a2;
    }

    v3 = (_DWORD *)ENGINE_init(pkey_meth_engine);
    if ( !v3 )
    {
      ERR_put_error(6, 157, 38, (int)"pmeth_lib.c", 146);
      return v3;
    }

    goto LABEL_x5DA;
  }

  return v3;
}
