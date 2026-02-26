int __fastcall dsa_do_verify(unsigned __int8 *a1, int a2, int **a3, int a4)
{
  _DWORD *v8; // r0
  int v9; // r0
  int v10; // r5
  int *v11; // r6
  int *v12; // r0
  int v13; // r4
  int *v15; // r0
  int v16; // r1
  void **v17; // r5
  int (__fastcall *v18)(int, void **, _DWORD, void **, _DWORD, void **, _DWORD, int *, void **); // r12
  int v19; // r0
  void *ptr[5]; // [sp+1Ch] [bp-40h] BYREF
  void *v21[5]; // [sp+30h] [bp-2Ch] BYREF
  void *v22[6]; // [sp+44h] [bp-18h] BYREF

  if ( !*(_DWORD *)(a4 + 12) || (v8 = *(_DWORD **)(a4 + 16)) == nullptr || !*(_DWORD *)(a4 + 20) )
  {
    ERR_put_error(10, 113, 101, (int)"dsa_ossl.c", 323);
    return -1;
  }

  v9 = BN_num_bits(v8);
  v10 = v9;
  if ( (v9 & 0xFFFFFFBF) != 160 && v9 != 256 )
  {
    ERR_put_error(10, 113, 102, (int)"dsa_ossl.c", 330);
    return -1;
  }

  if ( BN_num_bits(*(_DWORD **)(a4 + 12)) > 10000 )
  {
    ERR_put_error(10, 113, 103, (int)"dsa_ossl.c", 335);
    return -1;
  }

  BN_init(ptr);
  BN_init(v21);
  BN_init(v22);
  v11 = BN_CTX_new();
  if ( !v11 )
  {
    ERR_put_error(10, 113, 3, (int)"dsa_ossl.c", 402);
    v13 = -1;
    goto LABEL_x5E2;
  }

  v12 = *a3;
  if ( (*a3)[1] )
  {
    if ( !v12[3] && BN_ucmp(v12, *(int **)(a4 + 16)) < 0 )
    {
      v15 = a3[1];
      if ( v15[1] )
      {
        if ( !v15[3] && BN_ucmp(v15, *(int **)(a4 + 16)) < 0 )
        {
          if ( BN_mod_inverse(v21, (int)a3[1], *(_DWORD *)(a4 + 16), (int)v11) )
          {
            v16 = v10 >> 3;
            if ( v10 >> 3 >= a2 )
            {
              v16 = a2;
            }

            if ( BN_bin2bn(a1, v16, (int)ptr)
              && BN_mod_mul((int)ptr, (int)ptr, (int)v21, *(int **)(a4 + 16), v11)
              && BN_mod_mul((int)v21, (int)*a3, (int)v21, *(int **)(a4 + 16), v11) )
            {
              if ( (*(_DWORD *)(a4 + 40) & 1) == 0 )
              {
                v17 = nullptr;
                goto LABEL_x6EA;
              }

              v17 = BN_MONT_CTX_set_locked((void ***)(a4 + 44), 8, *(void ***)(a4 + 12), v11);
              if ( v17 )
              {
LABEL_x6EA:
                v18 = *(int (__fastcall **)(int, void **, _DWORD, void **, _DWORD, void **, _DWORD, int *, void **))(*(_DWORD *)(a4 + 60) + 16);
                if ( v18 )
                {
                  v19 = v18(
                          a4,
                          v22,
                          *(_DWORD *)(a4 + 20),
                          ptr,
                          *(_DWORD *)(a4 + 24),
                          v21,
                          *(_DWORD *)(a4 + 12),
                          v11,
                          v17);
                }
                else
                {
                  v19 = BN_mod_exp2_mont(
                          v22,
                          *(_DWORD *)(a4 + 20),
                          ptr,
                          *(_DWORD *)(a4 + 24),
                          v21,
                          *(_DWORD *)(a4 + 12),
                          v11,
                          v17);
                }

                if ( v19 && BN_div(0, (int)ptr, (int *)v22, *(int **)(a4 + 16), v11) )
                {
                  v13 = BN_ucmp((int *)ptr, *a3) == 0;
                  goto LABEL_x5DC;
                }
              }
            }
          }

          ERR_put_error(10, 113, 3, (int)"dsa_ossl.c", 402);
          v13 = -1;
          goto LABEL_x5DC;
        }
      }
    }
  }

  v13 = 0;

LABEL_x5DC:
  BN_CTX_free((void **)v11);

LABEL_x5E2:
  BN_free(ptr);
  BN_free(v21);
  BN_free(v22);
  return v13;
}
