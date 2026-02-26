int __fastcall tls_choose_sigalg(int *a1, int a2)
{
  int *v2; // r5
  _DWORD *v4; // r3
  int v5; // r1
  int v6; // r5
  _BOOL4 v7; // r6
  _DWORD *sig_alg; // r7
  unsigned int v9; // r6
  int v10; // r5
  int v11; // r3
  int curve_name; // r10
  unsigned int v13; // r2
  int v14; // r1
  unsigned int v15; // r5
  int v16; // r3
  char *v17; // r0
  int v18; // r3
  int v19; // lr
  int v20; // r3
  int v21; // r3
  int v22; // r2
  int v23; // r3
  int *v24; // r1
  int v25; // r2
  int v27; // r3
  _DWORD *v28; // r5
  _DWORD *v29; // r2
  int v30; // r8
  int v31; // r8
  int v32; // r3
  int v33; // r0
  int v34; // r0
  char **legacy_sigalg; // r0
  int psigalgs; // r8
  unsigned __int16 *v37; // r6
  unsigned int v38; // r3
  bool v39; // cc
  int v40; // r3
  int v41; // r3
  int v42; // r2
  int v43; // r3
  int v44; // r3
  int v46[2]; // [sp+14h] [bp-8h] BYREF

  v2 = (int *)a1[1];
  v4 = (_DWORD *)a1[31];
  v5 = *(_DWORD *)(v2[25] + 48);
  v4[153] = 0;
  v4[152] = 0;
  if ( (v5 & 8) == 0 )
  {
    v6 = *v2;
    v7 = v6 != 65536;
    if ( v6 < 772 )
    {
      v7 = 0;
    }

    if ( v7 )
    {
      sig_alg = find_sig_alg(a1, v5 & 8, 0);
      if ( sig_alg )
      {
        goto LABEL_xCD54;
      }

      if ( a2 )
      {
        v44 = 2760;

LABEL_xD05A:
        ossl_statem_fatal(a1, 40, 513, 118, (int)"ssl/t1_lib.c", v44);
        return 0;
      }

      return 1;
    }
  }

  if ( (*(_DWORD *)(v4[132] + 20) & 0xAB) == 0 )
  {
    return 1;
  }

  if ( !a1[7] )
  {
    v28 = (_DWORD *)a1[257];
    if ( (unsigned int)(-858993459 * ((*v28 - (int)(v28 + 5)) >> 2)) > 8 )
    {
      return 1;
    }

    v29 = &v28[(*v28 - (int)(v28 + 5)) >> 2];
    if ( !v29[5] || !v29[6] )
    {
      return 1;
    }
  }

  if ( (v5 & 2) == 0 )
  {
    sig_alg = tls1_get_legacy_sigalg((int)a1, 4294967295u);
    if ( sig_alg )
    {
      goto LABEL_xCD54;
    }

    if ( !a2 )
    {
      return 1;
    }

    v32 = 2881;
    goto LABEL_xCF6A;
  }

  v10 = v4[154];
  if ( !v10 )
  {
    sig_alg = tls1_get_legacy_sigalg((int)a1, 4294967295u);
    if ( sig_alg )
    {
      psigalgs = tls12_get_psigalgs((int)a1, 1, v46);
      if ( psigalgs )
      {
        v37 = (unsigned __int16 *)v46[0];
        do
        {
          if ( *((unsigned __int16 *)sig_alg + 2) == *v37 )
          {
            v38 = sig_alg[5];
            v39 = v38 > 8;
            v40 = 5 * v38;
            if ( !v39 )
            {
              v41 = a1[257] + 4 * v40;
              v42 = *(_DWORD *)(v41 + 20);
              if ( v42 )
              {
                v43 = *(_DWORD *)(v41 + 24);
                if ( v43 )
                {
                  if ( check_cert_usable_isra_8(a1 + 31, sig_alg + 2, v42, v43) )
                  {
                    if ( psigalgs != v10 )
                    {
                      goto LABEL_xCD54;
                    }

                    break;
                  }

                  v37 = (unsigned __int16 *)v46[0];
                }
              }
            }
          }

          ++v10;
          v46[0] = (int)++v37;
        }
        while ( psigalgs != v10 );
      }

      if ( a2 )
      {
        ossl_statem_fatal(a1, 47, 513, 370, (int)"ssl/t1_lib.c", 2872);
        return 0;
      }

      return 1;
    }

    if ( !a2 )
    {
      return 1;
    }

    v32 = 2856;

LABEL_xCF6A:
    ossl_statem_fatal(a1, 80, 513, 68, (int)"ssl/t1_lib.c", v32);
    return 0;
  }

  v11 = a1[257];
  if ( (*(_DWORD *)(v11 + 16) & 0x30000) != 0 )
  {
    v33 = EVP_PKEY_get0_EC_KEY(*(_DWORD *)(v11 + 84));
    v34 = EC_KEY_get0_group(v33);
    curve_name = EC_GROUP_get_curve_name(v34);
  }
  else
  {
    curve_name = -1;
  }

  v13 = a1[995];
  v14 = v13;
  if ( !v13 )
  {
    goto LABEL_xCE9C;
  }

  v15 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      sig_alg = *(_DWORD **)(a1[994] + 4 * v15);
      if ( a1[7] )
      {
        v9 = sig_alg[5];
        v17 = ssl_cert_lookup_by_idx(v9);
        if ( !v17 )
        {
          goto LABEL_xCF02;
        }

        v18 = a1[31];
        v19 = *(_DWORD *)(v18 + 528);
        if ( (*((_DWORD *)v17 + 1) & *(_DWORD *)(v19 + 20)) == 0 )
        {
          goto LABEL_xCF02;
        }

        if ( *(_DWORD *)v17 == 912 && (*(_DWORD *)(v19 + 16) & 1) != 0 )
        {
          goto LABEL_xCF02;
        }

        v20 = !(*(_BYTE *)(v18 + 4 * v9 + 636) & 1);
        if ( v9 == -1 )
        {
          v20 |= 1u;
        }

        if ( v20 )
        {
LABEL_xCF02:
          v13 = a1[995];
          v9 = -1;
          v14 = v13;
          goto LABEL_xCDC8;
        }

        goto LABEL_xCE22;
      }

      v9 = sig_alg[5];
      v16 = -858993459 * ((*(_DWORD *)a1[257] - (a1[257] + 20)) >> 2);
      if ( v16 == v9 )
      {
        break;
      }

LABEL_xCDC8:
      if ( ++v15 >= v13 )
      {
        goto LABEL_xCE70;
      }
    }

    if ( v16 == -1 )
    {
      goto LABEL_xCEF4;
    }

LABEL_xCE22:
    if ( v9 > 8 )
    {
      goto LABEL_xCE64;
    }

    v21 = a1[257] + 20 * v9;
    v22 = *(_DWORD *)(v21 + 20);
    if ( !v22 )
    {
      goto LABEL_xCE64;
    }

    v23 = *(_DWORD *)(v21 + 24);
    if ( !v23 )
    {
      goto LABEL_xCE64;
    }

    if ( !check_cert_usable_isra_8(a1 + 31, sig_alg + 2, v22, v23) )
    {
      v13 = a1[995];
      v16 = v9;

LABEL_xCEF4:
      v9 = v16;
      v14 = v13;
      goto LABEL_xCDC8;
    }

    if ( sig_alg[4] != 912
      || (v30 = EVP_PKEY_get0(*(_DWORD *)(a1[257] + 20 * v9 + 24))) != 0
      && tls1_lookup_md((int)sig_alg, v46)
      && v46[0]
      && (v31 = RSA_size(v30), v31 >= 2 * (EVP_MD_size(v46[0]) + 1)) )
    {
      if ( curve_name == -1 || curve_name == sig_alg[7] )
      {
        break;
      }
    }

LABEL_xCE64:
    v13 = a1[995];
    ++v15;
    v14 = v13;
    if ( v15 >= v13 )
    {
      goto LABEL_xCE70;
    }
  }

  v14 = a1[995];

LABEL_xCE70:
  if ( v15 != v14 )
  {
LABEL_xCE74:
    if ( v9 != -1 )
    {
LABEL_xCE7A:
      v24 = (int *)a1[257];
      v25 = a1[31];
      v27 = (int)&v24[5 * v9 + 5];
      *(_DWORD *)(v25 + 612) = v27;
      *v24 = v27;
      *(_DWORD *)(v25 + 608) = sig_alg;
      return 1;
    }

LABEL_xCD54:
    v9 = sig_alg[5];
    goto LABEL_xCE7A;
  }

LABEL_xCE9C:
  if ( (*(_DWORD *)(*(_DWORD *)(a1[31] + 528) + 20) & 0xA0) != 0 )
  {
    legacy_sigalg = tls1_get_legacy_sigalg((int)a1, 4294967295u);
    sig_alg = legacy_sigalg;
    if ( legacy_sigalg )
    {
      if ( a1[995] )
      {
        v9 = (unsigned int)legacy_sigalg[5];
        goto LABEL_xCE74;
      }

      goto LABEL_xCEAC;
    }

    if ( a2 )
    {
      v44 = 2829;
      goto LABEL_xD05A;
    }

    return 1;
  }

LABEL_xCEAC:
  if ( !a2 )
  {
    return 1;
  }

  ossl_statem_fatal(a1, 40, 513, 118, (int)"ssl/t1_lib.c", 2842);
  return 0;
}
