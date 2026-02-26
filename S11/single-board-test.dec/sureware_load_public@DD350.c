_DWORD *__fastcall sureware_load_public(int a1, int a2, int a3, unsigned int a4, char a5)
{
  int v9; // r0
  _DWORD *v10; // r4
  int *v12; // r5
  _DWORD *v13; // r0
  int v14; // r3
  unsigned int v15; // r4
  _DWORD *v16; // r7
  _DWORD *v17; // r5
  _DWORD *v18; // r0
  int v19; // r3
  unsigned int v20; // r7
  _DWORD *v21; // r2
  int next_error_library; // r0
  _DWORD *v23; // r3
  int Rsa_Pubkey; // r4
  int v25; // r0
  _DWORD *v26; // r3
  _DWORD *v27; // lr
  _DWORD *v28; // r12
  int v29; // r6
  _DWORD *v30; // r4
  int v31; // r6
  unsigned int v32; // r2
  _DWORD *v33; // r3
  int *v35; // r0
  unsigned int v36; // r3
  int v37; // r2
  _DWORD *v38; // r2
  _DWORD *v40; // r0
  int v41; // r6
  unsigned int v42; // r2
  _DWORD *v43; // r3
  int *v45; // r1
  unsigned int v46; // r3
  int v47; // r2
  _DWORD *v48; // r2
  int *v50; // r1
  int v51; // r3
  int v52; // r0
  _DWORD *v53; // r2
  _DWORD *v54; // r3
  char v56[68]; // [sp+10h] [bp-44h] BYREF

  strcpy(v56, "sureware_load_public");
  memset(&v56[21], 0, 43u);
  if ( !p_surewarehk_Load_Rsa_Pubkey || !p_surewarehk_Load_Dsa_Pubkey )
  {
    next_error_library = SUREWARE_lib_error_code;
    if ( !SUREWARE_lib_error_code )
    {
      next_error_library = ERR_get_next_error_library();
      SUREWARE_lib_error_code = next_error_library;
    }

    ERR_put_error(next_error_library, 106, 117, (int)"e_sureware.c", 700);
    return nullptr;
  }

  if ( a5 == 1 )
  {
    v17 = RSA_new_method(a1);
    RSA_set_ex_data((int)v17, rsaHndidx, a3);
    v17[15] |= 32u;
    v17[5] = BN_new();
    v18 = BN_new();
    v19 = v17[5];
    v17[4] = v18;
    if ( v19 )
    {
      if ( v18 )
      {
        v20 = a4 >> 2;
        bn_expand2(v19, a4 >> 2);
        bn_expand2(v17[4], a4 >> 2);
        v21 = (_DWORD *)v17[5];
        if ( a4 >> 2 == v21[2] )
        {
          v23 = (_DWORD *)v17[4];
          if ( v20 == v23[2] )
          {
            Rsa_Pubkey = p_surewarehk_Load_Rsa_Pubkey(v56, a2, a4, *v23, *v21);
            surewarehk_error_handling(v56, 106, Rsa_Pubkey);
            if ( Rsa_Pubkey == 1 )
            {
              v30 = (_DWORD *)v17[5];
              v30[1] = v20;
              if ( v20 )
              {
                v31 = 4 * (v20 - 1);
                v32 = a4 >> 2;
                v33 = (_DWORD *)(*v30 + v31);
                do
                {
                  if ( *v33-- )
                  {
                    break;
                  }

                  --v32;
                }
                while ( v32 );

                v35 = (int *)v17[4];
                v36 = a4 >> 2;
                v30[1] = v32;
                v37 = *v35;
                v35[1] = v20;
                v38 = (_DWORD *)(v37 + v31);
                do
                {
                  if ( *v38-- )
                  {
                    break;
                  }

                  --v36;
                }
                while ( v36 );

                v35[1] = v36;
              }
              else
              {
                *(_DWORD *)(v17[4] + 4) = 0;
              }

              v10 = EVP_PKEY_new();
              EVP_PKEY_assign(v10, 6, (int)v17);
              return v10;
            }

            v25 = SUREWARE_lib_error_code;
            if ( !SUREWARE_lib_error_code )
            {
              v25 = ERR_get_next_error_library();
              SUREWARE_lib_error_code = v25;
            }

            ERR_put_error(v25, 106, 129, (int)"e_sureware.c", 728);
          }
        }
      }
    }

    v10 = nullptr;
    RSA_free(v17);
    return v10;
  }

  if ( a5 != 2 )
  {
    v9 = SUREWARE_lib_error_code;
    if ( !SUREWARE_lib_error_code )
    {
      v9 = ERR_get_next_error_library();
      SUREWARE_lib_error_code = v9;
    }

    ERR_put_error(v9, 106, 128, (int)"e_sureware.c", 800);
    return nullptr;
  }

  v12 = (int *)DSA_new_method(a1);
  DSA_set_ex_data(v12, dsaHndidx, a3);
  v12[6] = (int)BN_new();
  v12[3] = (int)BN_new();
  v12[4] = (int)BN_new();
  v13 = BN_new();
  v14 = v12[6];
  v12[5] = (int)v13;
  if ( !v14 )
  {
    goto LABEL_x41C;
  }

  if ( !v12[3] )
  {
    goto LABEL_x41C;
  }

  if ( !v12[4] )
  {
    goto LABEL_x41C;
  }

  if ( !v13 )
  {
    goto LABEL_x41C;
  }

  v15 = a4 >> 2;
  bn_expand2(v14, a4 >> 2);
  bn_expand2(v12[3], a4 >> 2);
  bn_expand2(v12[4], 5);
  bn_expand2(v12[5], a4 >> 2);
  v16 = (_DWORD *)v12[6];
  if ( a4 >> 2 != v16[2]
    || (v26 = (_DWORD *)v12[3], v15 != v26[2])
    || (v27 = (_DWORD *)v12[4], v27[2] != 5)
    || (v28 = (_DWORD *)v12[5], v15 != v28[2]) )
  {
LABEL_x41C:
    v10 = nullptr;
    DSA_free(v12);
    return v10;
  }

  v29 = ((int (__fastcall *)(char *, int, unsigned int, _DWORD, _DWORD, _DWORD, _DWORD))p_surewarehk_Load_Dsa_Pubkey)(
          v56,
          a2,
          a4,
          *v16,
          *v26,
          *v27,
          *v28);
  surewarehk_error_handling(v56, 106, v29);
  if ( v29 != 1 )
  {
    ERR_SUREWARE_error_constprop_5(106, 129, 778);
    goto LABEL_x41C;
  }

  v40 = (_DWORD *)v12[6];
  v40[1] = v15;
  if ( v15 )
  {
    v41 = 4 * (v15 - 1);
    v42 = a4 >> 2;
    v43 = (_DWORD *)(*v40 + v41);
    do
    {
      if ( *v43-- )
      {
        break;
      }

      --v42;
    }
    while ( v42 );

    v45 = (int *)v12[3];
    v46 = a4 >> 2;
    v40[1] = v42;
    v47 = *v45;
    v45[1] = v15;
    v48 = (_DWORD *)(v47 + v41);
    do
    {
      if ( *v48-- )
      {
        break;
      }

      --v46;
    }
    while ( v46 );

    v45[1] = v46;
  }
  else
  {
    *(_DWORD *)(v12[3] + 4) = 0;
  }

  v50 = (int *)v12[4];
  v51 = 5;
  v52 = *v50;
  v50[1] = 5;
  do
  {
    if ( *(_DWORD *)(v52 + 4 * v51 - 4) )
    {
      break;
    }

    --v51;
  }
  while ( v51 );

  v53 = (_DWORD *)v12[5];
  v50[1] = v51;
  v53[1] = v15;
  if ( v15 )
  {
    v54 = (_DWORD *)(*v53 + 4 * (v15 - 1));
    do
    {
      if ( *v54-- )
      {
        break;
      }

      --v15;
    }
    while ( v15 );

    v53[1] = v15;
  }

  v10 = EVP_PKEY_new();
  EVP_PKEY_assign(v10, 116, (int)v12);
  return v10;
}
