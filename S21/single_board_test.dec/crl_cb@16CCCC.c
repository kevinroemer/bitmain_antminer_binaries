int __fastcall crl_cb(int a1, _DWORD *a2)
{
  int v2; // r6
  _DWORD *v3; // r5
  int (__fastcall *v4)(_DWORD); // r3
  void *v6; // r2
  void *v7; // r0
  int *ext_d2i; // r0
  int v9; // r2
  bool v10; // cc
  int v11; // r1
  int v12; // r3
  int v13; // r2
  int v14; // r1
  int *v15; // r2
  int v16; // r1
  int v17; // r3
  unsigned __int8 *v18; // r2
  int v19; // r6
  int issuer; // r0
  int v21; // r0
  int v22; // r0
  int v23; // r0
  _DWORD *v24; // r7
  int v25; // r4
  unsigned int v26; // r1
  int v27; // r8
  int object; // r0
  char *v29; // r6
  bool v30; // zf
  int v31; // r3
  int v33; // r11
  signed int v34; // r7
  _DWORD *REVOKED; // r8
  _DWORD *v36; // r4
  int v37; // r6
  int *v38; // r0
  int v39; // r0
  int v40; // r11
  int v41; // r4
  int v42; // r0
  unsigned int v43; // r1
  _DWORD *v44; // r0
  int v45; // r11
  int v46; // r0
  int v47; // r3
  int (__fastcall *v48)(_DWORD); // r3
  int v49; // r0
  int (__fastcall *v50)(_DWORD *); // r3
  int v51; // [sp+0h] [bp-Ch]
  signed int v52; // [sp+4h] [bp-8h]

  v3 = (_DWORD *)*a2;
  switch ( a1 )
  {
    case 1:
      goto LABEL_xCD20;

    case 3:
      v47 = v3[31];
      if ( v47 )
      {
        v48 = *(int (__fastcall **)(_DWORD))(v47 + 8);
        if ( v48 )
        {
          if ( !v48(*a2) )
          {
            return 0;
          }
        }
      }

      AUTHORITY_KEYID_free(v3[19]);
      ISSUING_DIST_POINT_free(v3[20]);
      ASN1_INTEGER_free(v3[23]);
      ASN1_INTEGER_free(v3[24]);
      OPENSSL_sk_pop_free(v3[25], (void (__fastcall *)(int))GENERAL_NAMES_free);
      return 1;

    case 4:
      v4 = *(int (__fastcall **)(_DWORD))(v3[31] + 8);
      if ( v4 && !v4(*a2) )
      {
        return 0;
      }

      AUTHORITY_KEYID_free(v3[19]);
      ISSUING_DIST_POINT_free(v3[20]);
      ASN1_INTEGER_free(v3[23]);
      ASN1_INTEGER_free(v3[24]);
      OPENSSL_sk_pop_free(v3[25], (void (__fastcall *)(int))GENERAL_NAMES_free);

LABEL_xCD20:
      v3[20] = 0;
      v3[19] = 0;
      v6 = default_crl_method;
      v3[18] = 0;
      v3[21] = 0;
      v3[31] = v6;
      v3[32] = 0;
      v3[25] = 0;
      v3[23] = 0;
      v3[24] = 0;
      v3[22] = 32895;
      return 1;

    case 5:
      v7 = EVP_sha1();
      if ( !X509_CRL_digest((int)v3, v7, v3 + 26, nullptr) )
      {
        v3[18] |= 128u;
      }

      ext_d2i = (int *)X509_CRL_get_ext_d2i((int)v3);
      v3[20] = ext_d2i;
      if ( ext_d2i )
      {
        v9 = v3[21];
        v10 = ext_d2i[1] <= 0;
        v11 = ext_d2i[2];
        v12 = v9 | 1;
        if ( ext_d2i[1] > 0 )
        {
          v2 = 3;
        }

        v3[21] = v12;
        if ( v10 )
        {
          v2 = 2;
          v13 = 1;
        }
        else
        {
          v12 = v9 | 5;
          v3[21] = v9 | 5;
          v13 = 2;
        }

        v10 = v11 <= 0;
        v14 = ext_d2i[5];
        if ( v10 )
        {
          if ( v14 <= 0 )
          {
            goto LABEL_xCDC4;
          }
        }
        else
        {
          v12 |= 8u;
          v3[21] = v12;
          if ( v14 <= 0 )
          {
            goto LABEL_xCDBA;
          }

          v13 = v2;
        }

        v12 |= 16u;
        v3[21] = v12;

LABEL_xCDBA:
        if ( v13 != 1 )
        {
          v12 |= 2u;
          v3[21] = v12;
        }

LABEL_xCDC4:
        v15 = (int *)ext_d2i[3];
        if ( ext_d2i[4] > 0 )
        {
          v12 |= 32u;
          v3[21] = v12;
        }

        if ( v15 )
        {
          v16 = *v15;
          v3[21] = v12 | 0x40;
          if ( v16 > 0 )
          {
            v18 = (unsigned __int8 *)v15[2];
            v17 = *v18;
            v3[22] = v17;
            if ( v16 != 1 )
            {
              LOWORD(v17) = v17 | (v18[1] << 8);
            }
          }
          else
          {
            v17 = v3[22];
          }

          v3[22] = v17 & 0x807F;
        }

        v19 = *ext_d2i;
        issuer = X509_CRL_get_issuer((int)v3);
        if ( !DIST_POINT_set_dpname(v19, issuer) )
        {
          goto LABEL_xCE0E;
        }

        goto LABEL_xCE16;
      }

      if ( v51 != -1 )
      {
LABEL_xCE0E:
        v3[18] |= 128u;
      }

LABEL_xCE16:
      v21 = X509_CRL_get_ext_d2i((int)v3);
      v3[19] = v21;
      if ( !v21 && v51 != -1 )
      {
        v3[18] |= 128u;
      }

      v22 = X509_CRL_get_ext_d2i((int)v3);
      v3[23] = v22;
      if ( !v22 && v51 != -1 )
      {
        v3[18] |= 128u;
      }

      v23 = X509_CRL_get_ext_d2i((int)v3);
      v3[24] = v23;
      if ( v23 )
      {
        if ( v3[23] )
        {
          goto LABEL_xCE5A;
        }
      }

      else if ( v51 == -1 )
      {
        goto LABEL_xCE5A;
      }

      v3[18] |= 128u;

LABEL_xCE5A:
      v24 = (_DWORD *)v3[7];
      v25 = 0;
      while ( 1 )
      {
        v10 = v25 < OPENSSL_sk_num((int)v24);
        v26 = v25++;
        if ( !v10 )
        {
          break;
        }

        v27 = OPENSSL_sk_value(v24, v26);
        object = X509_EXTENSION_get_object(v27);
        v29 = OBJ_obj2nid(object);
        if ( v29 == (char *)857 )
        {
          v3[18] |= 4096u;
          if ( X509_EXTENSION_get_critical(v27) )
          {
            goto LABEL_xCEB2;
          }
        }

        else if ( X509_EXTENSION_get_critical(v27) )
        {
          v30 = v29 == (char *)90;
          if ( v29 != (char *)90 )
          {
            v30 = v29 == (char *)770;
          }

          v31 = v30;
          if ( !(v29 == (char *)140 ? v31 | 1 : v31) )
          {
LABEL_xCEB2:
            v3[18] |= 512u;
            break;
          }
        }
      }

      v33 = 0;
      v34 = 0;
      REVOKED = (_DWORD *)X509_CRL_get_REVOKED((int)v3);
      break;

    default:
      return 1;
  }

  while ( 1 )
  {
    if ( v34 >= OPENSSL_sk_num((int)REVOKED) )
    {
      goto LABEL_xD014;
    }

    v36 = (_DWORD *)OPENSSL_sk_value(REVOKED, v34);
    v37 = X509_REVOKED_get_ext_d2i((int)v36);
    if ( v37 )
    {
      v38 = (int *)v3[25];
      if ( !v38 && (v38 = (int *)OPENSSL_sk_new_null(), (v3[25] = v38) == 0) || !OPENSSL_sk_push(v38, v37) )
      {
        GENERAL_NAMES_free(v37);
        return 0;
      }
    }
    else
    {
      if ( v52 != -1 )
      {
        goto LABEL_xD00C;
      }

      v37 = v33;
    }

    v36[6] = v37;
    v39 = X509_REVOKED_get_ext_d2i((int)v36);
    v40 = v39;
    if ( !v39 )
    {
      break;
    }

    v36[7] = ASN1_ENUMERATED_get(v39);
    ASN1_ENUMERATED_free(v40);

LABEL_xCF28:
    v41 = v36[5];
    v52 = 0;
    v42 = OPENSSL_sk_num(v41);
    v43 = 0;
    v10 = v42 > 0;
    v44 = (_DWORD *)v41;
    if ( v10 )
    {
      while ( 1 )
      {
        v45 = OPENSSL_sk_value(v44, v43);
        if ( X509_EXTENSION_get_critical(v45) )
        {
          v49 = X509_EXTENSION_get_object(v45);
          if ( OBJ_obj2nid(v49) != (char *)771 )
          {
            break;
          }
        }

        ++v52;
        v46 = OPENSSL_sk_num(v41);
        v43 = v52;
        v10 = v52 < v46;
        v44 = (_DWORD *)v41;
        if ( !v10 )
        {
          goto LABEL_xCF5E;
        }
      }

      ++v34;
      v33 = v37;
      v3[18] |= 512u;
    }
    else
    {
LABEL_xCF5E:
      ++v34;
      v33 = v37;
    }
  }

  if ( v52 == -1 )
  {
    v36[7] = -1;
    goto LABEL_xCF28;
  }

LABEL_xD00C:
  v3[18] |= 128u;

LABEL_xD014:
  v50 = *(int (__fastcall **)(_DWORD *))(v3[31] + 4);
  if ( v50 && !v50(v3) )
  {
    return 0;
  }

  v3[18] |= 256u;
  return 1;
}
