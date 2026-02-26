_DWORD *__fastcall dsa_do_sign(unsigned __int8 *a1, int a2, int a3)
{
  _DWORD *v3; // r6
  int *v7; // r7
  unsigned int **v8; // r5
  void **v9; // r2
  int v10; // r9
  int v11; // r0
  int v12; // r3
  int v13; // r0
  _DWORD *v14; // r0
  int v16; // r0
  int v17; // r8
  int v18; // r0
  __int16 v19; // r2
  int v20; // [sp+8h] [bp-34h]
  void **ptr; // [sp+Ch] [bp-30h]
  int v22[5]; // [sp+10h] [bp-2Ch] BYREF
  int v23[6]; // [sp+24h] [bp-18h] BYREF

  v3 = nullptr;
  v20 = 0;
  ptr = nullptr;
  BN_init(v22);
  BN_init(v23);
  v7 = *(int **)(a3 + 12);
  if ( v7 && (v7 = *(int **)(a3 + 16)) != nullptr && (v7 = *(int **)(a3 + 20)) != nullptr )
  {
    v8 = (unsigned int **)BN_new();
    if ( v8 )
    {
      v7 = BN_CTX_new();
      if ( v7 )
      {
        while ( 1 )
        {
          if ( *(_DWORD *)(a3 + 32) && (v9 = *(void ***)(a3 + 36)) != nullptr )
          {
            v10 = 1;
            v20 = *(_DWORD *)(a3 + 32);
            *(_DWORD *)(a3 + 32) = 0;
            ptr = v9;
            *(_DWORD *)(a3 + 36) = 0;
          }
          else
          {
            if ( !DSA_sign_setup(a3) )
            {
              break;
            }

            v10 = 0;
          }

          v11 = BN_num_bits(*(_DWORD **)(a3 + 16));
          v12 = v11 + 14;
          v13 = v11 + 7;
          if ( v13 < 0 )
          {
            v13 = v12;
          }

          if ( a2 > v13 >> 3 )
          {
            v16 = BN_num_bits(*(_DWORD **)(a3 + 16));
            v17 = v16 + 14;
            v18 = v16 + 7;
            if ( v18 >= 0 )
            {
              v17 = v18;
            }

            a2 = v17 >> 3;
          }

          if ( !BN_bin2bn(a1, a2, (int)v22)
            || !BN_mod_mul((int)v23, *(_DWORD *)(a3 + 28), (int)ptr, *(int **)(a3 + 16), v7)
            || !BN_add(v8, v23, v22)
            || BN_cmp((int *)v8, *(int **)(a3 + 16)) > 0 && !BN_sub(v8, (int)v8, *(_DWORD *)(a3 + 16))
            || !BN_mod_mul((int)v8, (int)v8, v20, *(int **)(a3 + 16), v7) )
          {
            break;
          }

          v14 = DSA_SIG_new();
          v3 = v14;
          if ( !v14 )
          {
            goto LABEL_x7056;
          }

          if ( ptr[1] && v8[1] )
          {
            *v14 = ptr;
            v14[1] = v8;
            goto LABEL_x6FC4;
          }

          if ( v10 )
          {
            goto LABEL_x6FC4;
          }
        }

        if ( !v3 )
        {
          ERR_put_error(10, 112, 3, (int)"dsa_ossl.c", 209);
          BN_free(ptr);
          BN_free((void **)v8);
        }

        goto LABEL_x6FC4;
      }

LABEL_x7056:
      v19 = 3;
    }
    else
    {
      v19 = 3;
      v7 = nullptr;
    }
  }
  else
  {
    v19 = 101;
    v8 = (unsigned int **)v7;
  }

  ERR_put_error(10, 112, v19, (int)"dsa_ossl.c", 209);
  BN_free(ptr);
  BN_free((void **)v8);
  if ( v7 )
  {
    v3 = nullptr;

LABEL_x6FC4:
    BN_CTX_free((void **)v7);
    goto LABEL_x6FCA;
  }

  v3 = nullptr;

LABEL_x6FCA:
  BN_clear_free((int)v22);
  BN_clear_free((int)v23);
  if ( v20 )
  {
    BN_clear_free(v20);
  }

  return v3;
}
