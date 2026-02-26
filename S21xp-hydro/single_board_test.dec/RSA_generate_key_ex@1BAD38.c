int __fastcall RSA_generate_key_ex(int a1, int a2, void **a3, _DWORD *a4)
{
  int (*v7)(void); // r5
  int v8; // r4
  int *v10; // r0
  int *v11; // r6
  void **v12; // r7
  unsigned int **v13; // r8
  int v14; // r5
  int v15; // r10
  _UNKNOWN **v16; // r0
  int v17; // r11
  _DWORD *v18; // r0
  _DWORD *v19; // r0
  _DWORD *v20; // r0
  _DWORD *v21; // r0
  _DWORD *v22; // r0
  _DWORD *v23; // r0
  _DWORD *v24; // r0
  _DWORD *v25; // r0
  _UNKNOWN **v26; // r0
  int v27; // r2
  bool v28; // nf
  void **v29; // r0
  int v30; // r2
  int v31; // r4
  _UNKNOWN **v32; // r0
  int v33; // r4
  _UNKNOWN **v34; // r0
  void *v35; // r0
  void *v36; // r1
  void *v37; // r2
  void *v38; // r3
  unsigned int v39; // r4
  int *v40; // r3
  int *v41; // r4
  int v42; // r0
  int v43; // r1
  unsigned int v44; // r5
  int v45; // r2
  int v46; // r3
  int *v47; // r3
  _DWORD *v48; // r2
  int v49; // r4
  int v50; // r0
  unsigned int v51; // r5
  int v52; // r1
  int v53; // r3
  int v54; // [sp+8h] [bp-54h]
  int v56; // [sp+10h] [bp-4Ch]
  void **v57; // [sp+14h] [bp-48h]
  _DWORD v58[4]; // [sp+1Ch] [bp-40h] BYREF
  unsigned int v59; // [sp+2Ch] [bp-30h]
  _DWORD v60[4]; // [sp+30h] [bp-2Ch] BYREF
  int v61; // [sp+40h] [bp-1Ch]
  _DWORD v62[4]; // [sp+44h] [bp-18h] BYREF
  int v63; // [sp+54h] [bp-8h]

  v7 = *(int (**)(void))(*(_DWORD *)(a1 + 8) + 52);
  if ( v7 )
  {
    return v7();
  }

  v10 = BN_CTX_new();
  v11 = v10;
  if ( v10 )
  {
    BN_CTX_start((int)v10);
    v57 = (void **)BN_CTX_get(v11);
    v12 = (void **)BN_CTX_get(v11);
    v13 = (unsigned int **)BN_CTX_get(v11);
    if ( BN_CTX_get(v11) )
    {
      v56 = (a2 + 1) / 2;
      if ( *(_DWORD *)(a1 + 16) || (v19 = BN_new(), (*(_DWORD *)(a1 + 16) = v19) != 0) )
      {
        if ( *(_DWORD *)(a1 + 24) || (v20 = BN_new(), (*(_DWORD *)(a1 + 24) = v20) != 0) )
        {
          if ( *(_DWORD *)(a1 + 20) || (v21 = BN_new(), (*(_DWORD *)(a1 + 20) = v21) != 0) )
          {
            if ( *(_DWORD *)(a1 + 28) || (v22 = BN_new(), (*(_DWORD *)(a1 + 28) = v22) != 0) )
            {
              if ( *(_DWORD *)(a1 + 32) || (v23 = BN_new(), (*(_DWORD *)(a1 + 32) = v23) != 0) )
              {
                if ( *(_DWORD *)(a1 + 36) || (v24 = BN_new(), (*(_DWORD *)(a1 + 36) = v24) != 0) )
                {
                  if ( *(_DWORD *)(a1 + 40) || (v25 = BN_new(), (*(_DWORD *)(a1 + 40) = v25) != 0) )
                  {
                    if ( *(_DWORD *)(a1 + 44) || (v18 = BN_new(), (*(_DWORD *)(a1 + 44) = v18) != 0) )
                    {
                      v14 = 0;
                      BN_copy(*(void ***)(a1 + 20), a3);
                      while ( BN_generate_prime_ex(*(int ***)(a1 + 28), v56, 0, nullptr, nullptr, a4) )
                      {
                        v15 = *(_DWORD *)(a1 + 28);
                        v16 = BN_value_one();
                        if ( !BN_sub(v13, v15, (int)v16) || !BN_gcd(v12, (void **)v13, *(void ***)(a1 + 20), v11) )
                        {
                          break;
                        }

                        if ( v12[1] == (void *)1 && *(_DWORD *)*v12 == 1 && !v12[3] )
                        {
                          if ( BN_GENCB_call(a4, 3, 0) )
                          {
                            v17 = a2 - v56;
                            while ( BN_generate_prime_ex(*(int ***)(a1 + 32), v17, 0, nullptr, nullptr, a4) )
                            {
                              if ( !BN_cmp(*(int **)(a1 + 28), *(int **)(a1 + 32)) )
                              {
                                if ( !BN_generate_prime_ex(*(int ***)(a1 + 32), v17, 0, nullptr, nullptr, a4) )
                                {
                                  goto LABEL_xAE54;
                                }

                                if ( !BN_cmp(*(int **)(a1 + 28), *(int **)(a1 + 32)) )
                                {
                                  if ( !BN_generate_prime_ex(*(int ***)(a1 + 32), v17, 0, nullptr, nullptr, a4) )
                                  {
                                    goto LABEL_xAE54;
                                  }

                                  if ( !BN_cmp(*(int **)(a1 + 28), *(int **)(a1 + 32)) )
                                  {
                                    v8 = 0;
                                    ERR_put_error(4, 129, 120, (int)"rsa_gen.c", 173);
                                    goto LABEL_xAE66;
                                  }
                                }
                              }

                              v54 = *(_DWORD *)(a1 + 32);
                              v26 = BN_value_one();
                              if ( !BN_sub(v13, v54, (int)v26) || !BN_gcd(v12, (void **)v13, *(void ***)(a1 + 20), v11) )
                              {
                                goto LABEL_xAE54;
                              }

                              if ( v12[1] == (void *)1 && *(_DWORD *)*v12 == 1 && !v12[3] )
                              {
                                if ( BN_GENCB_call(a4, 3, 1) )
                                {
                                  v28 = BN_cmp(*(int **)(a1 + 28), *(int **)(a1 + 32)) < 0;
                                  v29 = *(void ***)(a1 + 16);
                                  if ( v28 )
                                  {
                                    v30 = *(_DWORD *)(a1 + 32);
                                    *(_DWORD *)(a1 + 32) = *(_DWORD *)(a1 + 28);
                                    *(_DWORD *)(a1 + 28) = v30;
                                  }

                                  if ( BN_mul(v29, *(_DWORD *)(a1 + 28), *(_DWORD *)(a1 + 32), v11) )
                                  {
                                    v31 = *(_DWORD *)(a1 + 28);
                                    v32 = BN_value_one();
                                    if ( BN_sub((unsigned int **)v12, v31, (int)v32) )
                                    {
                                      v33 = *(_DWORD *)(a1 + 32);
                                      v34 = BN_value_one();
                                      if ( BN_sub(v13, v33, (int)v34) )
                                      {
                                        if ( BN_mul(v57, (int)v12, (int)v13, v11) )
                                        {
                                          if ( (*(_DWORD *)(a1 + 60) & 0x100) == 0 )
                                          {
                                            v35 = *v57;
                                            v36 = v57[1];
                                            v37 = v57[2];
                                            v38 = v57[3];
                                            v39 = (unsigned int)v57[4] & 0xFFFFFFFE | v59 & 1 | 6;
                                            v57 = (void **)v58;
                                            v59 = v39;
                                            v58[0] = v35;
                                            v58[1] = v36;
                                            v58[2] = v37;
                                            v58[3] = v38;
                                          }

                                          if ( BN_mod_inverse(
                                                 *(void ***)(a1 + 24),
                                                 *(_DWORD *)(a1 + 20),
                                                 (int)v57,
                                                 (int)v11) )
                                          {
                                            if ( (*(_DWORD *)(a1 + 60) & 0x100) != 0 )
                                            {
                                              v41 = *(int **)(a1 + 24);
                                            }
                                            else
                                            {
                                              v40 = *(int **)(a1 + 24);
                                              v41 = v60;
                                              v42 = *v40;
                                              v43 = v40[1];
                                              v44 = v40[4] & 0xFFFFFFFE;
                                              v45 = v40[2];
                                              v46 = v40[3];
                                              v60[0] = v42;
                                              v61 = v61 & 1 | v44 | 6;
                                              v60[1] = v43;
                                              v60[2] = v45;
                                              v60[3] = v46;
                                            }

                                            if ( BN_div(0, *(_DWORD *)(a1 + 36), v41, (int *)v12, v11) )
                                            {
                                              if ( BN_div(0, *(_DWORD *)(a1 + 40), v41, (int *)v13, v11) )
                                              {
                                                if ( (*(_DWORD *)(a1 + 60) & 0x100) != 0 )
                                                {
                                                  v48 = *(_DWORD **)(a1 + 28);
                                                }
                                                else
                                                {
                                                  v47 = *(int **)(a1 + 28);
                                                  v48 = v62;
                                                  v49 = *v47;
                                                  v50 = v47[1];
                                                  v51 = v47[4] & 0xFFFFFFFE;
                                                  v52 = v47[2];
                                                  v53 = v47[3];
                                                  v62[0] = v49;
                                                  v63 = v51 | v63 & 1 | 6;
                                                  v62[1] = v50;
                                                  v62[2] = v52;
                                                  v62[3] = v53;
                                                }

                                                if ( BN_mod_inverse(
                                                       *(void ***)(a1 + 44),
                                                       *(_DWORD *)(a1 + 32),
                                                       (int)v48,
                                                       (int)v11) )
                                                {
                                                  v8 = 1;
                                                  goto LABEL_xAE66;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }

                                goto LABEL_xAE54;
                              }

                              v27 = v14++;
                              if ( !BN_GENCB_call(a4, 2, v27) )
                              {
                                goto LABEL_xAE54;
                              }
                            }
                          }

                          break;
                        }

                        if ( !BN_GENCB_call(a4, 2, v14) )
                        {
                          break;
                        }

                        ++v14;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }

LABEL_xAE54:
    v8 = 0;
    ERR_put_error(4, 129, 3, (int)"rsa_gen.c", 239);

LABEL_xAE66:
    BN_CTX_end(v11);
    BN_CTX_free((void **)v11);
  }
  else
  {
    v8 = 0;
    ERR_put_error(4, 129, 3, (int)"rsa_gen.c", 239);
  }

  return v8;
}
