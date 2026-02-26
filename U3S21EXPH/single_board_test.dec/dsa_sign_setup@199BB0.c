int __fastcall dsa_sign_setup(int a1, int *a2, int *a3, int *a4)
{
  int *v8; // r11
  int *v9; // r6
  int v10; // r3
  int v11; // r2
  void **v12; // r3
  int (__fastcall *v13)(int, int *, _DWORD, void **, _DWORD, int *, _DWORD); // r12
  int v14; // r4
  void **v16; // r4
  int v17; // r8
  void *v18[4]; // [sp+10h] [bp-2Ch] BYREF
  int v19; // [sp+20h] [bp-1Ch]
  void *v20[6]; // [sp+24h] [bp-18h] BYREF

  if ( !*(_DWORD *)(a1 + 12) || !*(_DWORD *)(a1 + 16) || !*(_DWORD *)(a1 + 20) )
  {
    ERR_put_error(10, 107, 101, (int)"dsa_ossl.c", 230);
    return 0;
  }

  v8 = a2;
  BN_init(v18);
  BN_init(v20);
  if ( a2 || (v8 = BN_CTX_new()) != nullptr )
  {
    v9 = BN_new();
    if ( v9 )
    {
      do
      {
        if ( !BN_rand_range((int *)v18, *(int **)(a1 + 16)) )
        {
          goto LABEL_xC42;
        }
      }
      while ( !v18[1] );

      v10 = *(_DWORD *)(a1 + 40);
      v11 = v10 & 2;
      if ( (v10 & 2) == 0 )
      {
        v19 |= 4u;
      }

      if ( (v10 & 1) != 0 )
      {
        if ( !BN_MONT_CTX_set_locked((void ***)(a1 + 44), 8, *(void ***)(a1 + 12), v8) )
        {
          goto LABEL_xC42;
        }

        v12 = v18;
        if ( (*(_DWORD *)(a1 + 40) & 2) != 0 )
        {
          goto LABEL_xC1A;
        }
      }
      else
      {
        v12 = v18;
        if ( v11 )
        {
LABEL_xC1A:
          v13 = *(int (__fastcall **)(int, int *, _DWORD, void **, _DWORD, int *, _DWORD))(*(_DWORD *)(a1 + 60) + 20);
          if ( v13 )
          {
            if ( !v13(a1, v9, *(_DWORD *)(a1 + 20), v12, *(_DWORD *)(a1 + 12), v8, *(_DWORD *)(a1 + 44)) )
            {
LABEL_xC42:
              v14 = 0;
              ERR_put_error(10, 107, 3, (int)"dsa_ossl.c", 304);
              BN_clear_free((int)v9);
              goto LABEL_xC5C;
            }
          }

          else if ( !BN_mod_exp_mont((int)v9, *(int **)(a1 + 20), v12, *(int **)(a1 + 12), v8, *(_DWORD *)(a1 + 44)) )
          {
            goto LABEL_xC42;
          }

          if ( !BN_div(0, (int)v9, v9, *(int **)(a1 + 16), v8) )
          {
            goto LABEL_xC42;
          }

          v16 = BN_mod_inverse(nullptr, (int)v18, *(_DWORD *)(a1 + 16), (int)v8);
          if ( !v16 )
          {
            goto LABEL_xC42;
          }

          if ( *a3 )
          {
            BN_clear_free(*a3);
          }

          *a3 = (int)v16;
          if ( *a4 )
          {
            BN_clear_free(*a4);
          }

          v14 = 1;
          *a4 = (int)v9;
          goto LABEL_xC5C;
        }
      }

      if ( !BN_copy(v20, v18) )
      {
        goto LABEL_xC42;
      }

      if ( !BN_add((unsigned int **)v20, (int *)v20, *(int **)(a1 + 16)) )
      {
        goto LABEL_xC42;
      }

      v17 = BN_num_bits(v20);
      if ( v17 <= BN_num_bits(*(_DWORD **)(a1 + 16)) && !BN_add((unsigned int **)v20, (int *)v20, *(int **)(a1 + 16)) )
      {
        goto LABEL_xC42;
      }

      v12 = v20;
      goto LABEL_xC1A;
    }
  }

  ERR_put_error(10, 107, 3, (int)"dsa_ossl.c", 304);
  v14 = 0;

LABEL_xC5C:
  if ( !a2 )
  {
    BN_CTX_free((void **)v8);
  }

  BN_clear_free((int)v18);
  BN_clear_free((int)v20);
  return v14;
}
