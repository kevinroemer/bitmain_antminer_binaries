bool __fastcall get_crl_sk(int *a1, int *a2, int *a3, int *a4, int *a5, int *a6, _DWORD *a7)
{
  int *v7; // r10
  signed int v8; // r11
  _DWORD *v9; // r0
  int v10; // r3
  _DWORD *v11; // r5
  int issuer_name; // r4
  int issuer; // r0
  int v14; // r9
  int v15; // r2
  int v16; // r4
  int v17; // r3
  time_t *v18; // r4
  _DWORD *Update; // r0
  int v20; // r0
  int v21; // r7
  int v22; // r6
  unsigned int v23; // r4
  int v24; // r7
  int v25; // r4
  bool v26; // cc
  unsigned int v27; // r1
  int v28; // r7
  int subject_name; // r0
  signed int v30; // r4
  int v31; // r5
  int v32; // r7
  int v33; // r0
  int v34; // r4
  int v35; // r3
  time_t *v36; // r4
  _DWORD *v37; // r0
  int v39; // r3
  signed int v40; // r6
  int v41; // r3
  _DWORD *v42; // r9
  int v43; // r4
  int v44; // r7
  int v45; // r0
  int v46; // r5
  unsigned int v47; // r1
  _DWORD *v48; // r0
  _DWORD **v49; // r3
  _DWORD *v50; // r7
  _DWORD *v51; // r5
  bool v52; // zf
  signed int v53; // r10
  int v54; // r11
  int v55; // r10
  int v56; // r0
  unsigned int v57; // r1
  int v58; // r4
  unsigned int v59; // r1
  int v60; // r7
  int v61; // r0
  _DWORD *v62; // r0
  int v63; // r0
  int v64; // r1
  int v65; // r3
  _BOOL4 v66; // r3
  _BOOL4 v67; // r3
  int v68; // r4
  int v69; // r0
  _DWORD *v70; // r3
  int v71; // r10
  _DWORD *v72; // r7
  int v73; // r5
  unsigned int v74; // r1
  _DWORD *v75; // r0
  _DWORD *v76; // r0
  int v77; // r0
  int v78; // [sp+0h] [bp-54h]
  int v79; // [sp+4h] [bp-50h]
  int v80; // [sp+8h] [bp-4Ch]
  int v81; // [sp+Ch] [bp-48h]
  int v82; // [sp+10h] [bp-44h]
  int v83; // [sp+14h] [bp-40h]
  int v84; // [sp+18h] [bp-3Ch]
  int v85; // [sp+1Ch] [bp-38h]
  signed int j; // [sp+28h] [bp-2Ch]
  signed int v87; // [sp+2Ch] [bp-28h]
  int v88; // [sp+30h] [bp-24h]
  int *i; // [sp+34h] [bp-20h]
  int v93; // [sp+44h] [bp-10h]
  int v94; // [sp+48h] [bp-Ch] BYREF
  int v95; // [sp+4Ch] [bp-8h] BYREF

  v7 = a1;
  v8 = 0;
  v81 = 0;
  v83 = 0;
  v84 = a1[25];
  v79 = 0;
  v82 = 0;
  v80 = *a5;
  while ( v8 < OPENSSL_sk_num((int)a7) )
  {
    v9 = (_DWORD *)OPENSSL_sk_value(a7, v8);
    v10 = v9[21];
    v11 = v9;
    if ( (v10 & 2) != 0 )
    {
      goto LABEL_x4EB8;
    }

    v78 = *a6;
    if ( (*(_DWORD *)(v7[4] + 12) & 0x1000) != 0 )
    {
      if ( (v10 & 0x40) != 0 )
      {
        if ( (v9[22] & ~*a6) == 0 )
        {
          goto LABEL_x4EB8;
        }
      }

      else if ( v9[24] )
      {
        ++v8;
        continue;
      }
    }

    else if ( (v10 & 0x60) != 0 )
    {
      goto LABEL_x4EB8;
    }

    issuer_name = X509_get_issuer_name(v84);
    issuer = X509_CRL_get_issuer(v11);
    if ( X509_NAME_cmp(issuer_name, issuer) )
    {
      if ( (v11[21] & 0x20) == 0 )
      {
        goto LABEL_x4EB8;
      }

      v14 = 256;
      v15 = 0;
    }
    else
    {
      v14 = 288;
      v15 = 32;
    }

    v16 = v7[4];
    v17 = *(_DWORD *)(v16 + 12);
    if ( (v11[18] & 0x200) != 0 )
    {
      v14 = v15;
    }

    if ( (v17 & 2) != 0 )
    {
      v18 = (time_t *)(v16 + 4);
    }
    else
    {
      v18 = (time_t *)(v17 & 0x200000);
      if ( (v17 & 0x200000) != 0 )
      {
        goto LABEL_x5180;
      }
    }

    Update = (_DWORD *)X509_CRL_get0_lastUpdate(v11);
    if ( X509_cmp_time(Update, v18) < 0 )
    {
      if ( !X509_CRL_get0_nextUpdate(v11)
        || (v62 = (_DWORD *)X509_CRL_get0_nextUpdate(v11), (v63 = X509_cmp_time(v62, v18)) != 0)
        && (v63 >= 0 || (v7[28] & 2) != 0) )
      {
LABEL_x5180:
        v14 |= 64u;
      }
    }

    v20 = X509_CRL_get_issuer(v11);
    v21 = v7[23];
    v22 = v20;
    v23 = OPENSSL_sk_num(v7[20]) - 1;
    if ( v21 != v23 )
    {
      v23 = v21 + 1;
    }

    v24 = OPENSSL_sk_value((_DWORD *)v7[20], v23);
    if ( !X509_check_akid(v24, v11[19]) && (v14 & 0x20) != 0 )
    {
      v14 |= 28u;
      v81 = v24;
      goto LABEL_x4EB0;
    }

    v25 = v23 + 1;
    while ( 1 )
    {
      v26 = v25 < OPENSSL_sk_num(v7[20]);
      v27 = v25++;
      if ( !v26 )
      {
        break;
      }

      v28 = OPENSSL_sk_value((_DWORD *)v7[20], v27);
      subject_name = X509_get_subject_name(v28);
      if ( !X509_NAME_cmp(subject_name, v22) && !X509_check_akid(v28, v11[19]) )
      {
        v14 |= 12u;
        v81 = v28;
        goto LABEL_x4EB0;
      }
    }

    if ( (*(_DWORD *)(v7[4] + 12) & 0x1000) != 0 )
    {
      v58 = 0;
      do
      {
        v26 = v58 < OPENSSL_sk_num(v7[2]);
        v59 = v58++;
        if ( !v26 )
        {
          goto LABEL_x4EB0;
        }

        v60 = OPENSSL_sk_value((_DWORD *)v7[2], v59);
        v61 = X509_get_subject_name(v60);
      }
      while ( X509_NAME_cmp(v61, v22) || X509_check_akid(v60, v11[19]) );

      v14 |= 4u;
      v81 = v60;
      if ( (v14 & 4) == 0 )
      {
        goto LABEL_x4EB8;
      }
    }
    else
    {
LABEL_x4EB0:
      if ( (v14 & 4) == 0 )
      {
        goto LABEL_x4EB8;
      }
    }

    v39 = v11[21];
    if ( (v39 & 0x10) != 0 )
    {
      goto LABEL_x51C2;
    }

    if ( (*(_DWORD *)(v84 + 128) & 0x10) != 0 )
    {
      if ( (v39 & 4) != 0 )
      {
        goto LABEL_x51C2;
      }
    }

    else if ( (v39 & 8) != 0 )
    {
      goto LABEL_x51C2;
    }

    v40 = 0;
    v88 = v14;
    v85 = v11[22];
    v41 = v14 & 0x20;
    v42 = v11;
    v93 = v41;
    v87 = v8;
    for ( i = v7; v40 < OPENSSL_sk_num(*(_DWORD *)(v84 + 156)); ++v40 )
    {
      v43 = OPENSSL_sk_value(*(_DWORD **)(v84 + 156), v40);
      v44 = X509_CRL_get_issuer(v42);
      v45 = *(_DWORD *)(v43 + 8);
      if ( v45 )
      {
        v46 = 0;
        while ( 1 )
        {
          v26 = v46 < OPENSSL_sk_num(v45);
          v47 = v46++;
          if ( !v26 )
          {
            break;
          }

          v48 = (_DWORD *)OPENSSL_sk_value(*(_DWORD **)(v43 + 8), v47);
          if ( *v48 == 4 && !X509_NAME_cmp(v48[1], v44) )
          {
            goto LABEL_x5076;
          }

          v45 = *(_DWORD *)(v43 + 8);
        }

        continue;
      }

      if ( v93 )
      {
LABEL_x5076:
        v49 = (_DWORD **)v42[20];
        if ( !v49 )
        {
          goto LABEL_x5196;
        }

        v50 = *v49;
        v51 = *(_DWORD **)v43;
        v52 = *v49 == nullptr;
        if ( *v49 )
        {
          v52 = v51 == nullptr;
        }

        v53 = v52;
        if ( v52 )
        {
LABEL_x5196:
          v11 = v42;
          v8 = v87;
          v14 = v88;
          v7 = i;
          v65 = v85 & *(_DWORD *)(v43 + 12);
          v85 = v65;
          goto LABEL_x51AE;
        }

        if ( *v51 == 1 )
        {
          v71 = v51[2];
          if ( v71 )
          {
            if ( *v50 != 1 )
            {
              v72 = (_DWORD *)v50[1];
              goto LABEL_x5282;
            }

            v64 = v50[2];
            if ( v64 && !X509_NAME_cmp(v51[2], v64) )
            {
              goto LABEL_x5196;
            }
          }
        }

        else if ( *v50 == 1 )
        {
          v71 = v50[2];
          if ( v71 )
          {
            v72 = (_DWORD *)v51[1];

LABEL_x5282:
            v73 = 0;
            while ( 1 )
            {
              v26 = v73 < OPENSSL_sk_num((int)v72);
              v74 = v73++;
              if ( !v26 )
              {
                break;
              }

              v75 = (_DWORD *)OPENSSL_sk_value(v72, v74);
              if ( *v75 == 4 && !X509_NAME_cmp(v71, v75[1]) )
              {
                goto LABEL_x5196;
              }
            }
          }
        }
        else
        {
          for ( j = v53; j < OPENSSL_sk_num(v51[1]); ++j )
          {
            v54 = 0;
            v55 = OPENSSL_sk_value((_DWORD *)v51[1], j);
            while ( 1 )
            {
              v26 = v54 < OPENSSL_sk_num(v50[1]);
              v57 = v54++;
              if ( !v26 )
              {
                break;
              }

              v56 = OPENSSL_sk_value((_DWORD *)v50[1], v57);
              if ( !GENERAL_NAME_cmp(v55, v56) )
              {
                goto LABEL_x5196;
              }
            }
          }
        }
      }
    }

    v11 = v42;
    v8 = v87;
    v70 = (_DWORD *)v42[20];
    v14 = v88;
    v7 = i;
    if ( v70 && *v70 || !v93 )
    {
      goto LABEL_x51C2;
    }

    v65 = v85;

LABEL_x51AE:
    if ( (v65 & ~v78) != 0 )
    {
      v14 |= 128u;
      v78 |= v85;

LABEL_x51C2:
      v66 = v14 == 0;
      if ( v80 > v14 )
      {
        v66 = 1;
      }

      if ( !v66 )
      {
        v67 = v80 == v14;
        if ( !v79 )
        {
          v67 = 0;
        }

        if ( !v67
          || (v68 = X509_CRL_get0_lastUpdate(v79),
              v69 = X509_CRL_get0_lastUpdate(v11),
              ASN1_TIME_diff(&v94, &v95, v68, v69))
          && (v94 > 0 || v95 > 0) )
        {
          ++v8;
          v79 = (int)v11;
          v80 = v14;
          v82 = v78;
          v83 = v81;
          continue;
        }
      }
    }

LABEL_x4EB8:
    ++v8;
  }

  if ( v79 )
  {
    X509_CRL_free(*a2);
    *a2 = v79;
    v30 = 0;
    *a4 = v83;
    *a5 = v80;
    *a6 = v82;
    X509_CRL_up_ref(v79);
    X509_CRL_free(*a3);
    *a3 = 0;
    if ( (*(_DWORD *)(v7[4] + 12) & 0x2000) != 0 && ((*(_DWORD *)(v79 + 72) | *(_DWORD *)(v7[25] + 128)) & 0x1000) != 0 )
    {
      while ( 1 )
      {
        if ( v30 >= OPENSSL_sk_num((int)a7) )
        {
          *a3 = 0;
          return v80 >= 448;
        }

        v31 = OPENSSL_sk_value(a7, v30);
        if ( *(_DWORD *)(v31 + 96) )
        {
          if ( *(_DWORD *)(v79 + 92) )
          {
            v32 = X509_CRL_get_issuer(v79);
            v33 = X509_CRL_get_issuer(v31);
            if ( !X509_NAME_cmp(v32, v33)
              && crl_extension_match(v31, v79)
              && crl_extension_match(v31, v79)
              && ASN1_INTEGER_cmp(*(_DWORD *)(v31 + 96), *(_DWORD *)(v79 + 92)) <= 0
              && ASN1_INTEGER_cmp(*(_DWORD *)(v31 + 92), *(_DWORD *)(v79 + 92)) > 0 )
            {
              break;
            }
          }
        }

        ++v30;
      }

      v34 = v7[4];
      v35 = *(_DWORD *)(v34 + 12);
      if ( (v35 & 2) != 0 )
      {
        v36 = (time_t *)(v34 + 4);
      }
      else
      {
        if ( (v35 & 0x200000) != 0 )
        {
LABEL_x52FE:
          *a5 |= 2u;

LABEL_x4FBA:
          X509_CRL_up_ref(v31);
          *a3 = v31;
          return v80 >= 448;
        }

        v36 = nullptr;
      }

      v37 = (_DWORD *)X509_CRL_get0_lastUpdate(v31);
      if ( X509_cmp_time(v37, v36) >= 0 )
      {
        goto LABEL_x4FBA;
      }

      if ( X509_CRL_get0_nextUpdate(v31) )
      {
        v76 = (_DWORD *)X509_CRL_get0_nextUpdate(v31);
        v77 = X509_cmp_time(v76, v36);
        if ( !v77 || v77 < 0 && (v7[28] & 2) == 0 )
        {
          goto LABEL_x4FBA;
        }
      }

      goto LABEL_x52FE;
    }
  }

  return v80 >= 448;
}
