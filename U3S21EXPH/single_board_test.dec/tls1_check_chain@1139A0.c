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
  int v28; // r1
  _DWORD *v29; // r8
  int v30; // r3
  int v31; // r8
  int v32; // r9
  int v33; // r2
  int v34; // r8
  int v35; // r0
  int v36; // r1
  _DWORD *v37; // r0
  int v38; // r1
  _DWORD *v39; // r7
  unsigned int v40; // r4
  int v41; // r8
  int v42; // r1
  unsigned int v43; // r0
  unsigned int v44; // r3
  int signature_nid; // r0
  int v46; // r3
  int v47; // r4
  _DWORD *v48; // r3
  int v49; // r5
  _DWORD *v50; // r8
  int v51; // r0
  int v52; // r0
  int v53; // r1
  int v54; // r2
  int v55; // r3
  int v56; // r4
  int v57; // r0
  int v58; // r0
  int conv_form; // r0
  unsigned __int8 *v60; // r1
  _DWORD *v61; // r0
  int v62; // r4
  int curve_name; // r0
  int v64; // r0
  unsigned __int8 *v65; // r1
  _DWORD *v66; // r4
  int v67; // r0
  int v68; // r1
  int v69; // r2
  int v70; // r3
  int v71; // r4
  int v72; // r2
  int v73; // r3
  char v74; // r2
  int v75; // r1
  unsigned __int8 *v76; // r3
  int v77; // r2
  int v78; // r0
  int v79; // t1
  __int16 v80; // r0
  int issuer_name; // r10
  int v82; // r0
  bool v83; // cc
  int v84; // r1
  int i; // r10
  int v86; // r0
  int v87; // r9
  int v88; // r11
  int v89; // r0
  int v90; // r1
  int v91; // r3
  int v92; // [sp+4h] [bp-30h]
  int v94; // [sp+Ch] [bp-28h]
  int v95; // [sp+10h] [bp-24h]
  int v96; // [sp+10h] [bp-24h]
  int v97; // [sp+14h] [bp-20h]
  int v98; // [sp+18h] [bp-1Ch]
  int v99; // [sp+18h] [bp-1Ch]
  int v100; // [sp+18h] [bp-1Ch]
  _BOOL4 v101; // [sp+1Ch] [bp-18h]
  _BOOL4 v102; // [sp+1Ch] [bp-18h]
  unsigned __int8 v103[8]; // [sp+20h] [bp-14h] BYREF
  char v104; // [sp+28h] [bp-Ch] BYREF
  char v105; // [sp+29h] [bp-Bh]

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

    v92 = v10 & 0x30000;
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
    v94 = v23;
    if ( v92 )
    {
      v24 = X509_chain_check_suiteb(v21, v7, v8, v92);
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

      v97 = v26;
      v94 |= 2048u;
    }
    else
    {
      v97 = 0;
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

    v13 = v10 & (unsigned int)"us";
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
      v94 = 0;
      goto LABEL_x3A1C;
    }

    if ( (v10 & 0x30000) != 0 )
    {
      if ( X509_chain_check_suiteb(v15, v7, v8, v10 & 0x30000) )
      {
        v94 = v15;
        v16 = v15;
        goto LABEL_x3A1C;
      }

      v94 = 0;
      v25 = 2096;
      v97 = 2048;
    }
    else
    {
      v94 = 0;
      v25 = 48;
      v97 = 0;
    }
  }

  if ( *a1 >> 8 == 3 && *a1 > 770 && v13 )
  {
    v44 = v5[73];
    v41 = 0;
    if ( !v44 )
    {
      if ( (unsigned int)v9 > 5 )
      {
        v41 = -1;
        goto LABEL_x402C;
      }

      v41 = CSWTCH_132[v9 + 72];
      if ( v41 > 0 )
      {
        v42 = v5[75];
        if ( v42 )
        {
          v43 = v5[76];
          if ( !v43 )
          {
            goto LABEL_x405E;
          }

          do
          {
            if ( *(_BYTE *)(v42 + v44) == 2
              && *(unsigned __int8 *)(v42 + v44 + 1) == *((unsigned __int8 *)&CSWTCH_132[78] + v9) )
            {
              break;
            }

            v44 += 2;
          }
          while ( v44 < v43 );

          if ( v43 == v44 )
          {
LABEL_x405E:
            if ( !v94 )
            {
              v16 = v97;
              goto LABEL_x3A66;
            }

            v25 = v97;

LABEL_x3CAA:
            v97 = v25;
            goto LABEL_x3CAC;
          }
        }

        signature_nid = X509_get_signature_nid(v7);
        goto LABEL_x3C34;
      }

      if ( v41 == -1 )
      {
        goto LABEL_x402C;
      }
    }

    signature_nid = X509_get_signature_nid(v7);
    if ( !v41 )
    {
      v71 = v5[80];
      if ( v71 )
      {
        v72 = v5[79];
        if ( signature_nid != *(_DWORD *)(v72 + 8) )
        {
          v73 = 0;
          do
          {
            ++v73;
            v72 += 16;
            if ( v73 == v71 )
            {
              goto LABEL_x3C3A;
            }
          }
          while ( signature_nid != *(_DWORD *)(v72 + 8) );
        }

LABEL_x402C:
        v98 = v97 | 0x10;
        v46 = v97 | 0x10;
        goto LABEL_x3C44;
      }

LABEL_x3C3A:
      if ( !v94 )
      {
        goto LABEL_x3CC0;
      }

      v46 = v97;
      v98 = v97;

LABEL_x3C44:
      v47 = 0;
      v97 = v46 | 0x20;
      v48 = v8;
      v49 = v41;
      v50 = v48;
      while ( v47 < sk_num(v50) )
      {
        v51 = sk_value(v50, v47);
        if ( v49 != -1 )
        {
          v52 = X509_get_signature_nid(v51);
          if ( v49 )
          {
            if ( v52 != v49 )
            {
              goto LABEL_x3C9E;
            }
          }
          else
          {
            v53 = v5[80];
            if ( !v53 )
            {
              goto LABEL_x3C9E;
            }

            v54 = v5[79];
            if ( v52 != *(_DWORD *)(v54 + 8) )
            {
              v55 = 0;
              while ( 1 )
              {
                ++v55;
                v54 += 16;
                if ( v55 == v53 )
                {
                  break;
                }

                if ( v52 == *(_DWORD *)(v54 + 8) )
                {
                  goto LABEL_x3F40;
                }
              }

LABEL_x3C9E:
              v8 = v50;
              if ( v94 )
              {
                v25 = v98 & 0xFFFFFFDF;
                goto LABEL_x3CAA;
              }

LABEL_x3CC0:
              v16 = v97;
              goto LABEL_x3A1C;
            }
          }
        }

LABEL_x3F40:
        ++v47;
      }

      v8 = v50;
      if ( !v94 )
      {
        v95 = 2;
        goto LABEL_x3AFA;
      }

LABEL_x3CAC:
      v95 = 1;
      goto LABEL_x3AFA;
    }

LABEL_x3C34:
    if ( signature_nid == v41 )
    {
      goto LABEL_x402C;
    }

    goto LABEL_x3C3A;
  }

  if ( v94 )
  {
    goto LABEL_x3CAA;
  }

  v95 = 2;

LABEL_x3AFA:
  pubkey = (_DWORD *)X509_get_pubkey(v7, v25);
  v29 = pubkey;
  if ( !pubkey )
  {
    goto LABEL_x3CB8;
  }

  if ( *pubkey == 408 )
  {
    v62 = pubkey[5];
    if ( !v62 )
    {
      goto LABEL_x3CB2;
    }

    v100 = EC_KEY_get0_group(pubkey[5], v28, 408);
    if ( !v100 )
    {
      goto LABEL_x3CB2;
    }

    if ( !EC_GROUP_method_of() )
    {
      goto LABEL_x3CB2;
    }

    v102 = EC_METHOD_get_field_type() == 406;
    curve_name = EC_GROUP_get_curve_name(v100);
    v64 = tls1_ec_nid2curve_id(curve_name);
    if ( v64 )
    {
      v105 = v64;
      v104 = 0;
    }
    else
    {
      v104 = -1;
      v105 = v102 ? 1 : 2;
    }

    if ( !EC_KEY_get0_public_key(v62) )
    {
LABEL_x3CB2:
      EVP_PKEY_free(v29);
      goto LABEL_x3CB8;
    }

    if ( EC_KEY_get_conv_form(v62) == 2 )
    {
      if ( v102 )
      {
        v103[0] = 1;
      }
      else
      {
        v103[0] = 2;
      }
    }
    else
    {
      v103[0] = 0;
    }

    EVP_PKEY_free(v29);
    v65 = (unsigned __int8 *)a1[9];
    if ( v65 )
    {
      v65 = (unsigned __int8 *)&v104;
    }

    if ( tls1_check_ec_key(a1, v65, v103) )
    {
      v66 = (_DWORD *)a1[38];
      if ( (v66[14] & 0x30000) == 0 )
      {
        goto LABEL_x3B16;
      }

      if ( !v104 )
      {
        if ( v105 == 23 )
        {
          v67 = 794;
        }
        else
        {
          if ( v105 != 24 )
          {
            goto LABEL_x3CB8;
          }

          v67 = 795;
        }

        v68 = v66[80];
        if ( v68 )
        {
          v69 = v66[79];
          if ( *(_DWORD *)(v69 + 8) != v67 )
          {
            v70 = 0;
            do
            {
              ++v70;
              v69 += 16;
              if ( v70 == v68 )
              {
                goto LABEL_x3CB8;
              }
            }
            while ( *(_DWORD *)(v69 + 8) != v67 );

            v66 = (_DWORD *)a1[38];
          }

          if ( v95 == 2 )
          {
            if ( v67 == 794 )
            {
              v66[52] = EVP_sha256();
            }
            else
            {
              v66[52] = EVP_sha384();
            }
          }

          goto LABEL_x3B16;
        }
      }
    }

LABEL_x3CB8:
    if ( !v94 )
    {
      goto LABEL_x3CC0;
    }

    goto LABEL_x3B1E;
  }

  EVP_PKEY_free(pubkey);

LABEL_x3B16:
  v97 |= 64u;

LABEL_x3B1E:
  if ( !a1[9] )
  {
    v97 |= 128u;
    if ( !v13 )
    {
      goto LABEL_x3BD4;
    }

    goto LABEL_x3B30;
  }

  if ( !v13 )
  {
    goto LABEL_x3BD4;
  }

  v34 = 0;
  v96 = v12;
  if ( sk_num(v8) <= 0 )
  {
LABEL_x3BC8:
    v12 = v96;
    v40 = v97 | 0x80;
    goto LABEL_x3BCC;
  }

  while ( 1 )
  {
    v35 = sk_value(v8, v34);
    v37 = (_DWORD *)X509_get_pubkey(v35, v36);
    v39 = v37;
    if ( !v37 )
    {
LABEL_x3D42:
      v12 = v96;
      v16 = v97 | 0x80;
      goto LABEL_x3D46;
    }

    if ( *v37 != 408 )
    {
      EVP_PKEY_free(v37);
      goto LABEL_x3BBA;
    }

    v56 = v37[5];
    if ( !v56 )
    {
      break;
    }

    v99 = EC_KEY_get0_group(v37[5], v38, 408);
    if ( !v99 )
    {
      break;
    }

    if ( !EC_GROUP_method_of() )
    {
      break;
    }

    v101 = EC_METHOD_get_field_type() == 406;
    v57 = EC_GROUP_get_curve_name(v99);
    v58 = tls1_ec_nid2curve_id(v57);
    if ( v58 )
    {
      v105 = v58;
      v104 = 0;
    }
    else
    {
      v104 = -1;
      v74 = v101 ? 1 : 2;
      v105 = v74;
    }

    if ( !EC_KEY_get0_public_key(v56) )
    {
      break;
    }

    conv_form = EC_KEY_get_conv_form(v56);
    if ( conv_form == 2 )
    {
      if ( v101 )
      {
        LOBYTE(conv_form) = 1;
      }

      v103[0] = conv_form;
    }
    else
    {
      v103[0] = 0;
    }

    EVP_PKEY_free(v39);
    v60 = (unsigned __int8 *)a1[9];
    if ( v60 )
    {
      v60 = (unsigned __int8 *)&v104;
    }

    if ( !tls1_check_ec_key(a1, v60, v103) )
    {
      goto LABEL_x3D42;
    }

LABEL_x3BBA:
    if ( ++v34 >= sk_num(v8) )
    {
      goto LABEL_x3BC8;
    }
  }

  v16 = v97 | 0x80;
  v61 = v39;
  v12 = v96;
  EVP_PKEY_free(v61);

LABEL_x3D46:
  if ( !v94 )
  {
    goto LABEL_x3A1C;
  }

  v40 = v97 & 0xFFFFFF7F;

LABEL_x3BCC:
  v97 = v40;
  if ( !a1[9] )
  {
LABEL_x3B30:
    v30 = *a3;
    if ( *a3 == 116 )
    {
      v75 = 2;
      goto LABEL_x3EFA;
    }

    if ( *a3 > 116 )
    {
      if ( v30 == 408 )
      {
        v75 = 64;
        goto LABEL_x3EFA;
      }

      if ( v30 != 920 )
      {
        goto LABEL_x3B4A;
      }
    }
    else
    {
      if ( v30 == 6 )
      {
        v75 = 1;
        goto LABEL_x3EFA;
      }

      if ( v30 != 28 )
      {
LABEL_x3B4A:
        v16 = v97 | 0x400;

LABEL_x3B50:
        v31 = *(_DWORD *)(a1[22] + 876);
        if ( !sk_num(v31) )
        {
          v16 |= 512u;
        }

        v32 = v16 & 0x200;
        if ( (v16 & 0x200) == 0 )
        {
          issuer_name = X509_get_issuer_name(v7);
          while ( 1 )
          {
            v83 = v32 < sk_num(v31);
            v84 = v32++;
            if ( !v83 )
            {
              break;
            }

            v82 = sk_value(v31, v84);
            if ( !X509_NAME_cmp(issuer_name, v82) )
            {
LABEL_x400A:
              v16 |= 512u;
              goto LABEL_x3B6A;
            }
          }

          for ( i = 0; i < sk_num(v8); ++i )
          {
            v86 = sk_value(v8, i);
            v87 = 0;
            v88 = X509_get_issuer_name(v86);
            while ( 1 )
            {
              v83 = v87 < sk_num(v31);
              v90 = v87++;
              if ( !v83 )
              {
                break;
              }

              v89 = sk_value(v31, v90);
              if ( !X509_NAME_cmp(v88, v89) )
              {
                goto LABEL_x400A;
              }
            }
          }
        }

LABEL_x3B6A:
        v33 = v94;
        if ( v94 )
        {
          goto LABEL_x3E40;
        }

        if ( (v16 & 0x200) != 0 )
        {
          goto LABEL_x3BE2;
        }

        goto LABEL_x3A1C;
      }
    }

    v80 = X509_certificate_type(v7, a3);
    if ( (v80 & 0x100) != 0 )
    {
      v75 = 3;
    }
    else
    {
      v75 = 0;
    }

    if ( (v80 & 0x200) != 0 )
    {
      v75 = 4;
    }

    else if ( !v75 )
    {
      goto LABEL_x3B4A;
    }

LABEL_x3EFA:
    v76 = (unsigned __int8 *)v5[71];
    if ( v76 )
    {
      v77 = v5[72];
    }
    else
    {
      v91 = a1[22];
      v77 = *(_DWORD *)(v91 + 860);
      v76 = (unsigned __int8 *)(v91 + 864);
    }

    if ( v77 > 0 )
    {
      if ( *v76 == v75 )
      {
LABEL_x3F84:
        v97 |= 1024u;
      }
      else
      {
        v78 = (int)&v76[v77 - 1];
        while ( v76 != (unsigned __int8 *)v78 )
        {
          v79 = *++v76;
          if ( v79 == v75 )
          {
            goto LABEL_x3F84;
          }
        }
      }
    }

    v16 = v97;
    if ( !(v97 & 0x400 | v94) )
    {
      v94 = 0;
      goto LABEL_x3A1C;
    }

    goto LABEL_x3B50;
  }

LABEL_x3BD4:
  v33 = v94;
  v16 = v97 | 0x600;
  if ( !v94 )
  {
    goto LABEL_x3BE2;
  }

LABEL_x3E40:
  if ( (v16 & v33) == v33 )
  {
LABEL_x3BE2:
    v16 |= 1u;
  }

LABEL_x3A1C:
  v17 = *a1;
  if ( *a1 >> 8 != 3 || v17 <= 770 )
  {
LABEL_x3A24:
    v16 |= 258u;
    goto LABEL_x3A28;
  }

LABEL_x3A66:
  v17 = *(_DWORD *)(v12 + 24);
  if ( (v17 & 0x100) != 0 )
  {
    goto LABEL_x3A24;
  }

  v17 = *(_DWORD *)(v12 + 8);
  if ( v17 )
  {
    v16 |= 2u;
  }

LABEL_x3A28:
  if ( !v94 )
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
