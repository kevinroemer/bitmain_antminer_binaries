int __fastcall tls1_check_chain(int *a1, int a2, int *a3, _DWORD *a4, int a5)
{
  int *v5; // r11
  int v7; // r10
  _DWORD *v8; // r5
  int v9; // r4
  int v10; // r2
  int v11; // r1
  int v12; // r7
  unsigned int v13; // r9
  bool v14; // zf
  int v15; // r8
  int v16; // r4
  int v17; // r3
  bool v18; // nf
  bool v20; // zf
  int v21; // r8
  int v22; // r0
  int v23; // r3
  int v24; // r0
  unsigned int v25; // r1
  int v26; // r3
  _DWORD *pubkey; // r0
  _DWORD *v28; // r8
  int v29; // r3
  int v30; // r8
  int v31; // r9
  int v32; // r2
  int v33; // r8
  int v34; // r0
  _DWORD *v35; // r0
  _DWORD *v36; // r7
  unsigned int v37; // r4
  int v38; // r8
  int v39; // r1
  unsigned int v40; // r0
  unsigned int v41; // r3
  int signature_nid; // r0
  int v43; // r3
  int v44; // r4
  _DWORD *v45; // r3
  int v46; // r5
  _DWORD *v47; // r8
  int v48; // r0
  int v49; // r0
  int v50; // r1
  int v51; // r2
  int v52; // r3
  int v53; // r4
  int v54; // r0
  int v55; // r0
  int conv_form; // r0
  unsigned __int8 *v57; // r1
  _DWORD *v58; // r0
  int v59; // r4
  int curve_name; // r0
  int v61; // r0
  unsigned __int8 *v62; // r1
  _DWORD *v63; // r4
  int v64; // r0
  int v65; // r1
  int v66; // r2
  int v67; // r3
  int v68; // r4
  int v69; // r2
  int v70; // r3
  char v71; // r2
  int v72; // r1
  unsigned __int8 *v73; // r3
  int v74; // r2
  int v75; // r0
  int v76; // t1
  __int16 v77; // r0
  int issuer_name; // r10
  int v79; // r0
  bool v80; // cc
  int v81; // r1
  int i; // r10
  int v83; // r0
  int v84; // r9
  int v85; // r11
  int v86; // r0
  int v87; // r1
  int v88; // r3
  int v89; // [sp+4h] [bp-30h]
  int v91; // [sp+Ch] [bp-28h]
  int v92; // [sp+10h] [bp-24h]
  int v93; // [sp+10h] [bp-24h]
  int v94; // [sp+14h] [bp-20h]
  int v95; // [sp+18h] [bp-1Ch]
  int v96; // [sp+18h] [bp-1Ch]
  int v97; // [sp+18h] [bp-1Ch]
  _BOOL4 v98; // [sp+1Ch] [bp-18h]
  _BOOL4 v99; // [sp+1Ch] [bp-18h]
  unsigned __int8 v100[8]; // [sp+20h] [bp-14h] BYREF
  char v101; // [sp+28h] [bp-Ch] BYREF
  char v102; // [sp+29h] [bp-Bh]

  v5 = (int *)a1[38];
  v7 = a2;
  v8 = a4;
  v9 = a5;
  v10 = v5[14];
  if ( a5 == -1 )
  {
    v20 = a2 == 0;
    if ( a2 )
    {
      v20 = a3 == nullptr;
    }

    v21 = v20;
    if ( v20 )
    {
      return 0;
    }

    v89 = v10 & 0x30000;
    v22 = ssl_cert_type(a2, a3);
    v9 = v22;
    if ( v22 == -1 )
    {
      return 0;
    }

    if ( (v5[14] & 0x30001) != 0 )
    {
      v23 = 1776;
    }
    else
    {
      v23 = 80;
    }

    v12 = (int)&v5[7 * v22 + 15];
    v91 = v23;
    if ( v89 )
    {
      v24 = X509_chain_check_suiteb(v21, v7, v8, v89);
      if ( v24 )
      {
        v25 = 48;
      }
      else
      {
        v25 = 2096;
      }

      v13 = 1;
      if ( v24 )
      {
        v26 = 0;
      }
      else
      {
        v26 = 2048;
      }

      v94 = v26;
      v91 |= 2048u;
    }
    else
    {
      v94 = 0;
      v25 = 48;
      v13 = 1;
    }
  }
  else
  {
    v11 = a5 + 2;
    if ( a5 == -2 )
    {
      a4 = v5 + 15;
      v12 = *v5;
      v11 = 28087;
    }
    else
    {
      v12 = 7 * a5;
    }

    if ( a5 == -2 )
    {
      HIWORD(v11) = -18725;
    }
    else
    {
      v12 = (int)&v5[v12];
    }

    if ( a5 == -2 )
    {
      v9 = v12 - (_DWORD)a4;
    }
    else
    {
      v12 += 60;
    }

    v7 = *(_DWORD *)v12;
    if ( a5 == -2 )
    {
      v9 >>= 2;
    }

    v13 = v10 & (unsigned int)&loc_30000;
    if ( a5 == -2 )
    {
      v9 *= v11;
    }

    v8 = *(_DWORD **)(v12 + 12);
    v14 = v7 == 0;
    if ( v7 )
    {
      v14 = *(_DWORD *)(v12 + 4) == 0;
    }

    a3 = *(int **)(v12 + 4);
    v15 = v14;
    if ( v14 )
    {
      v16 = 0;
      v91 = 0;
      goto LABEL_x368C;
    }

    if ( (v10 & 0x30000) != 0 )
    {
      if ( X509_chain_check_suiteb(v15, v7, v8, v10 & 0x30000) )
      {
        v91 = v15;
        v16 = v15;
        goto LABEL_x368C;
      }

      v91 = 0;
      v25 = 2096;
      v94 = 2048;
    }
    else
    {
      v91 = 0;
      v25 = 48;
      v94 = 0;
    }
  }

  if ( *a1 >> 8 == 3 && *a1 > 770 && v13 )
  {
    v41 = v5[73];
    v38 = 0;
    if ( !v41 )
    {
      if ( (unsigned int)v9 > 5 )
      {
        v38 = -1;
        goto LABEL_x3C9C;
      }

      v38 = CSWTCH_132[v9 + 72];
      if ( v38 > 0 )
      {
        v39 = v5[75];
        if ( v39 )
        {
          v40 = v5[76];
          if ( !v40 )
          {
            goto LABEL_x3CCE;
          }

          do
          {
            if ( *(_BYTE *)(v39 + v41) == 2
              && *(unsigned __int8 *)(v39 + v41 + 1) == *((unsigned __int8 *)&CSWTCH_132[78] + v9) )
            {
              break;
            }

            v41 += 2;
          }
          while ( v41 < v40 );

          if ( v40 == v41 )
          {
LABEL_x3CCE:
            if ( !v91 )
            {
              v16 = v94;
              goto LABEL_x36D6;
            }

            v25 = v94;

LABEL_x391A:
            v94 = v25;
            goto LABEL_x391C;
          }
        }

        signature_nid = X509_get_signature_nid(v7);
        goto LABEL_x38A4;
      }

      if ( v38 == -1 )
      {
        goto LABEL_x3C9C;
      }
    }

    signature_nid = X509_get_signature_nid(v7);
    if ( !v38 )
    {
      v68 = v5[80];
      if ( v68 )
      {
        v69 = v5[79];
        if ( signature_nid != *(_DWORD *)(v69 + 8) )
        {
          v70 = 0;
          do
          {
            ++v70;
            v69 += 16;
            if ( v70 == v68 )
            {
              goto LABEL_x38AA;
            }
          }
          while ( signature_nid != *(_DWORD *)(v69 + 8) );
        }

LABEL_x3C9C:
        v95 = v94 | 0x10;
        v43 = v94 | 0x10;
        goto LABEL_x38B4;
      }

LABEL_x38AA:
      if ( !v91 )
      {
        goto LABEL_x3930;
      }

      v43 = v94;
      v95 = v94;

LABEL_x38B4:
      v44 = 0;
      v94 = v43 | 0x20;
      v45 = v8;
      v46 = v38;
      v47 = v45;
      while ( v44 < sk_num(v47) )
      {
        v48 = sk_value(v47, v44);
        if ( v46 != -1 )
        {
          v49 = X509_get_signature_nid(v48);
          if ( v46 )
          {
            if ( v49 != v46 )
            {
              goto LABEL_x390E;
            }
          }
          else
          {
            v50 = v5[80];
            if ( !v50 )
            {
              goto LABEL_x390E;
            }

            v51 = v5[79];
            if ( v49 != *(_DWORD *)(v51 + 8) )
            {
              v52 = 0;
              while ( 1 )
              {
                ++v52;
                v51 += 16;
                if ( v52 == v50 )
                {
                  break;
                }

                if ( v49 == *(_DWORD *)(v51 + 8) )
                {
                  goto LABEL_x3BB0;
                }
              }

LABEL_x390E:
              v8 = v47;
              if ( v91 )
              {
                v25 = v95 & 0xFFFFFFDF;
                goto LABEL_x391A;
              }

LABEL_x3930:
              v16 = v94;
              goto LABEL_x368C;
            }
          }
        }

LABEL_x3BB0:
        ++v44;
      }

      v8 = v47;
      if ( !v91 )
      {
        v92 = 2;
        goto LABEL_x376A;
      }

LABEL_x391C:
      v92 = 1;
      goto LABEL_x376A;
    }

LABEL_x38A4:
    if ( signature_nid == v38 )
    {
      goto LABEL_x3C9C;
    }

    goto LABEL_x38AA;
  }

  if ( v91 )
  {
    goto LABEL_x391A;
  }

  v92 = 2;

LABEL_x376A:
  pubkey = (_DWORD *)X509_get_pubkey(v7);
  v28 = pubkey;
  if ( !pubkey )
  {
    goto LABEL_x3928;
  }

  if ( *pubkey == 408 )
  {
    v59 = pubkey[5];
    if ( !v59 )
    {
      goto LABEL_x3922;
    }

    v97 = EC_KEY_get0_group(pubkey[5]);
    if ( !v97 )
    {
      goto LABEL_x3922;
    }

    if ( !EC_GROUP_method_of() )
    {
      goto LABEL_x3922;
    }

    v99 = EC_METHOD_get_field_type() == 406;
    curve_name = EC_GROUP_get_curve_name(v97);
    v61 = tls1_ec_nid2curve_id(curve_name);
    if ( v61 )
    {
      v102 = v61;
      v101 = 0;
    }
    else
    {
      v101 = -1;
      v102 = v99 ? 1 : 2;
    }

    if ( !EC_KEY_get0_public_key(v59) )
    {
LABEL_x3922:
      EVP_PKEY_free(v28);
      goto LABEL_x3928;
    }

    if ( EC_KEY_get_conv_form(v59) == 2 )
    {
      if ( v99 )
      {
        v100[0] = 1;
      }
      else
      {
        v100[0] = 2;
      }
    }
    else
    {
      v100[0] = 0;
    }

    EVP_PKEY_free(v28);
    v62 = (unsigned __int8 *)a1[9];
    if ( v62 )
    {
      v62 = (unsigned __int8 *)&v101;
    }

    if ( tls1_check_ec_key(a1, v62, v100) )
    {
      v63 = (_DWORD *)a1[38];
      if ( (v63[14] & 0x30000) == 0 )
      {
        goto LABEL_x3786;
      }

      if ( !v101 )
      {
        if ( v102 == 23 )
        {
          v64 = 794;
        }
        else
        {
          if ( v102 != 24 )
          {
            goto LABEL_x3928;
          }

          v64 = 795;
        }

        v65 = v63[80];
        if ( v65 )
        {
          v66 = v63[79];
          if ( *(_DWORD *)(v66 + 8) != v64 )
          {
            v67 = 0;
            do
            {
              ++v67;
              v66 += 16;
              if ( v67 == v65 )
              {
                goto LABEL_x3928;
              }
            }
            while ( *(_DWORD *)(v66 + 8) != v64 );

            v63 = (_DWORD *)a1[38];
          }

          if ( v92 == 2 )
          {
            if ( v64 == 794 )
            {
              v63[52] = EVP_sha256(794);
            }
            else
            {
              v63[52] = EVP_sha384();
            }
          }

          goto LABEL_x3786;
        }
      }
    }

LABEL_x3928:
    if ( !v91 )
    {
      goto LABEL_x3930;
    }

    goto LABEL_x378E;
  }

  EVP_PKEY_free(pubkey);

LABEL_x3786:
  v94 |= 64u;

LABEL_x378E:
  if ( !a1[9] )
  {
    v94 |= 128u;
    if ( !v13 )
    {
      goto LABEL_x3844;
    }

    goto LABEL_x37A0;
  }

  if ( !v13 )
  {
    goto LABEL_x3844;
  }

  v33 = 0;
  v93 = v12;
  if ( sk_num(v8) <= 0 )
  {
LABEL_x3838:
    v12 = v93;
    v37 = v94 | 0x80;
    goto LABEL_x383C;
  }

  while ( 1 )
  {
    v34 = sk_value(v8, v33);
    v35 = (_DWORD *)X509_get_pubkey(v34);
    v36 = v35;
    if ( !v35 )
    {
LABEL_x39B2:
      v12 = v93;
      v16 = v94 | 0x80;
      goto LABEL_x39B6;
    }

    if ( *v35 != 408 )
    {
      EVP_PKEY_free(v35);
      goto LABEL_x382A;
    }

    v53 = v35[5];
    if ( !v53 )
    {
      break;
    }

    v96 = EC_KEY_get0_group(v35[5]);
    if ( !v96 )
    {
      break;
    }

    if ( !EC_GROUP_method_of() )
    {
      break;
    }

    v98 = EC_METHOD_get_field_type() == 406;
    v54 = EC_GROUP_get_curve_name(v96);
    v55 = tls1_ec_nid2curve_id(v54);
    if ( v55 )
    {
      v102 = v55;
      v101 = 0;
    }
    else
    {
      v101 = -1;
      v71 = v98 ? 1 : 2;
      v102 = v71;
    }

    if ( !EC_KEY_get0_public_key(v53) )
    {
      break;
    }

    conv_form = EC_KEY_get_conv_form(v53);
    if ( conv_form == 2 )
    {
      if ( v98 )
      {
        LOBYTE(conv_form) = 1;
      }

      v100[0] = conv_form;
    }
    else
    {
      v100[0] = 0;
    }

    EVP_PKEY_free(v36);
    v57 = (unsigned __int8 *)a1[9];
    if ( v57 )
    {
      v57 = (unsigned __int8 *)&v101;
    }

    if ( !tls1_check_ec_key(a1, v57, v100) )
    {
      goto LABEL_x39B2;
    }

LABEL_x382A:
    if ( ++v33 >= sk_num(v8) )
    {
      goto LABEL_x3838;
    }
  }

  v16 = v94 | 0x80;
  v58 = v36;
  v12 = v93;
  EVP_PKEY_free(v58);

LABEL_x39B6:
  if ( !v91 )
  {
    goto LABEL_x368C;
  }

  v37 = v94 & 0xFFFFFF7F;

LABEL_x383C:
  v94 = v37;
  if ( !a1[9] )
  {
LABEL_x37A0:
    v29 = *a3;
    if ( *a3 == 116 )
    {
      v72 = 2;
      goto LABEL_x3B6A;
    }

    if ( *a3 > 116 )
    {
      if ( v29 == 408 )
      {
        v72 = 64;
        goto LABEL_x3B6A;
      }

      if ( v29 != 920 )
      {
        goto LABEL_x37BA;
      }
    }
    else
    {
      if ( v29 == 6 )
      {
        v72 = 1;
        goto LABEL_x3B6A;
      }

      if ( v29 != 28 )
      {
LABEL_x37BA:
        v16 = v94 | 0x400;

LABEL_x37C0:
        v30 = *(_DWORD *)(a1[22] + 876);
        if ( !sk_num(v30) )
        {
          v16 |= 512u;
        }

        v31 = v16 & 0x200;
        if ( (v16 & 0x200) == 0 )
        {
          issuer_name = X509_get_issuer_name(v7);
          while ( 1 )
          {
            v80 = v31 < sk_num(v30);
            v81 = v31++;
            if ( !v80 )
            {
              break;
            }

            v79 = sk_value(v30, v81);
            if ( !X509_NAME_cmp(issuer_name, v79) )
            {
LABEL_x3C7A:
              v16 |= 512u;
              goto LABEL_x37DA;
            }
          }

          for ( i = 0; i < sk_num(v8); ++i )
          {
            v83 = sk_value(v8, i);
            v84 = 0;
            v85 = X509_get_issuer_name(v83);
            while ( 1 )
            {
              v80 = v84 < sk_num(v30);
              v87 = v84++;
              if ( !v80 )
              {
                break;
              }

              v86 = sk_value(v30, v87);
              if ( !X509_NAME_cmp(v85, v86) )
              {
                goto LABEL_x3C7A;
              }
            }
          }
        }

LABEL_x37DA:
        v32 = v91;
        if ( v91 )
        {
          goto LABEL_x3AB0;
        }

        if ( (v16 & 0x200) != 0 )
        {
          goto LABEL_x3852;
        }

        goto LABEL_x368C;
      }
    }

    v77 = X509_certificate_type(v7, a3);
    if ( (v77 & 0x100) != 0 )
    {
      v72 = 3;
    }
    else
    {
      v72 = 0;
    }

    if ( (v77 & 0x200) != 0 )
    {
      v72 = 4;
    }

    else if ( !v72 )
    {
      goto LABEL_x37BA;
    }

LABEL_x3B6A:
    v73 = (unsigned __int8 *)v5[71];
    if ( v73 )
    {
      v74 = v5[72];
    }
    else
    {
      v88 = a1[22];
      v74 = *(_DWORD *)(v88 + 860);
      v73 = (unsigned __int8 *)(v88 + 864);
    }

    if ( v74 > 0 )
    {
      if ( *v73 == v72 )
      {
LABEL_x3BF4:
        v94 |= 1024u;
      }
      else
      {
        v75 = (int)&v73[v74 - 1];
        while ( v73 != (unsigned __int8 *)v75 )
        {
          v76 = *++v73;
          if ( v76 == v72 )
          {
            goto LABEL_x3BF4;
          }
        }
      }
    }

    v16 = v94;
    if ( !(v94 & 0x400 | v91) )
    {
      v91 = 0;
      goto LABEL_x368C;
    }

    goto LABEL_x37C0;
  }

LABEL_x3844:
  v32 = v91;
  v16 = v94 | 0x600;
  if ( !v91 )
  {
    goto LABEL_x3852;
  }

LABEL_x3AB0:
  if ( (v16 & v32) == v32 )
  {
LABEL_x3852:
    v16 |= 1u;
  }

LABEL_x368C:
  v17 = *a1;
  if ( *a1 >> 8 != 3 || v17 <= 770 )
  {
LABEL_x3694:
    v16 |= 258u;
    goto LABEL_x3698;
  }

LABEL_x36D6:
  v17 = *(_DWORD *)(v12 + 24);
  if ( (v17 & 0x100) != 0 )
  {
    goto LABEL_x3694;
  }

  v17 = *(_DWORD *)(v12 + 8);
  if ( v17 )
  {
    v16 |= 2u;
  }

LABEL_x3698:
  if ( !v91 )
  {
    v18 = (v16 & 1) != 0;
    if ( (v16 & 1) != 0 )
    {
      *(_DWORD *)(v12 + 24) = v16;
    }
    else
    {
      v17 = *(_DWORD *)(v12 + 24);
      v16 = 0;
    }

    if ( !v18 )
    {
      *(_DWORD *)(v12 + 24) = v17 & 0x100;
    }
  }

  return v16;
}
