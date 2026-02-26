char *__fastcall x509v3_cache_extensions_part_7(int a1)
{
  void *v2; // r0
  _DWORD *ext_d2i; // r0
  _DWORD *v4; // r4
  int v5; // r3
  int v6; // r0
  int v7; // r3
  int *v8; // r4
  int v9; // r3
  int *v10; // r0
  int v11; // r3
  unsigned __int8 *v12; // r1
  int v13; // r2
  int *v14; // r4
  int v15; // r0
  char *v16; // r0
  int *v17; // r0
  int v18; // r2
  unsigned __int8 *v19; // r3
  int v20; // r3
  int subject_name; // r4
  int issuer_name; // r0
  int v23; // r0
  int v24; // r0
  signed int v25; // r7
  _DWORD *v26; // r0
  int *v27; // r3
  _DWORD *v28; // r5
  int v29; // r2
  int v30; // r3
  unsigned __int8 *v31; // r1
  int v32; // r4
  _DWORD *v33; // r0
  bool v34; // cc
  unsigned int v35; // r1
  int v36; // r1
  char *result; // r0
  int ext; // r4
  int object; // r0
  int v40; // r0
  int v41; // r3
  _DWORD *v42; // r4
  int v43; // r3
  int v44; // r1
  int serialNumber; // r0
  _DWORD *v46; // r5
  int v47; // r4
  _DWORD *v48; // r0
  unsigned int v49; // r1
  int v50; // r4
  int v51; // r0
  signed int v52; // [sp+8h] [bp-8h]
  signed int i; // [sp+8h] [bp-8h]
  char *v54; // [sp+Ch] [bp-4h] BYREF

  v2 = EVP_sha1();
  X509_digest(a1, (int)v2, a1 + 80, 0);
  if ( !ASN1_INTEGER_get(**(_DWORD **)a1) )
  {
    *(_DWORD *)(a1 + 40) |= 64u;
  }

  ext_d2i = (_DWORD *)X509_get_ext_d2i(a1);
  v4 = ext_d2i;
  if ( ext_d2i )
  {
    v5 = *ext_d2i;
    if ( *ext_d2i )
    {
      v6 = ext_d2i[1];
      *(_DWORD *)(a1 + 40) |= 16u;
      if ( v6 )
      {
        goto LABEL_xB510;
      }
    }
    else
    {
      v6 = ext_d2i[1];
      if ( v6 )
      {
LABEL_xB510:
        if ( *(_DWORD *)(v6 + 4) != 258 && v5 )
        {
          *(_DWORD *)(a1 + 32) = ASN1_INTEGER_get(v6);
        }
        else
        {
          v7 = *(_DWORD *)(a1 + 40);
          *(_DWORD *)(a1 + 32) = 0;
          *(_DWORD *)(a1 + 40) = v7 | 0x80;
        }

        goto LABEL_xB52A;
      }
    }

    *(_DWORD *)(a1 + 32) = -1;

LABEL_xB52A:
    BASIC_CONSTRAINTS_free(v4);
    *(_DWORD *)(a1 + 40) |= 1u;
  }

  v8 = (int *)X509_get_ext_d2i(a1);
  if ( !v8 )
  {
    goto LABEL_xB574;
  }

  v9 = *(_DWORD *)(a1 + 40);
  if ( (v9 & 0x10) == 0 )
  {
    if ( X509_get_ext_by_NID(a1, 85u, -1) < 0 && X509_get_ext_by_NID(a1, 86u, -1) < 0 )
    {
      goto LABEL_xB558;
    }

    v9 = *(_DWORD *)(a1 + 40);
  }

  *(_DWORD *)(a1 + 40) = v9 | 0x80;

LABEL_xB558:
  if ( *v8 )
  {
    *(_DWORD *)(a1 + 36) = ASN1_INTEGER_get(*v8);
  }
  else
  {
    *(_DWORD *)(a1 + 36) = -1;
  }

  PROXY_CERT_INFO_EXTENSION_free(v8);
  *(_DWORD *)(a1 + 40) |= 1024u;

LABEL_xB574:
  v10 = (int *)X509_get_ext_d2i(a1);
  if ( v10 )
  {
    v11 = *v10;
    if ( *v10 <= 0 )
    {
      *(_DWORD *)(a1 + 44) = 0;
    }
    else
    {
      v12 = (unsigned __int8 *)v10[2];
      v13 = *v12;
      *(_DWORD *)(a1 + 44) = v13;
      if ( v11 != 1 )
      {
        *(_DWORD *)(a1 + 44) = v13 | (v12[1] << 8);
      }
    }

    *(_DWORD *)(a1 + 40) |= 2u;
    ASN1_BIT_STRING_free(v10);
  }

  *(_DWORD *)(a1 + 48) = 0;
  v14 = (int *)X509_get_ext_d2i(a1);
  if ( v14 )
  {
    v52 = 0;
    *(_DWORD *)(a1 + 40) |= 4u;
    while ( v52 < sk_num((int)v14) )
    {
      v15 = sk_value(v14, v52);
      v16 = OBJ_obj2nid(v15);
      if ( v16 == (char *)133 )
      {
        *(_DWORD *)(a1 + 48) |= 64u;
      }

      else if ( (int)v16 <= 133 )
      {
        if ( v16 == (char *)130 )
        {
          *(_DWORD *)(a1 + 48) |= 2u;
        }

        else if ( (int)v16 > 130 )
        {
          if ( v16 == (char *)131 )
          {
            *(_DWORD *)(a1 + 48) |= 8u;
          }
          else
          {
            *(_DWORD *)(a1 + 48) |= 4u;
          }
        }

        else if ( v16 == (char *)129 )
        {
          *(_DWORD *)(a1 + 48) |= 1u;
        }
      }

      else if ( v16 == (char *)180 )
      {
        *(_DWORD *)(a1 + 48) |= 32u;
      }

      else if ( (int)v16 > 180 )
      {
        if ( v16 == (char *)297 )
        {
          *(_DWORD *)(a1 + 48) |= 128u;
        }

        else if ( v16 == (char *)910 )
        {
          *(_DWORD *)(a1 + 48) |= 256u;
        }
      }

      else if ( v16 == (char *)137 || v16 == (char *)139 )
      {
        *(_DWORD *)(a1 + 48) |= 16u;
      }

      ++v52;
    }

    sk_pop_free(v14, (void (__fastcall *)(int))ASN1_OBJECT_free);
  }

  v17 = (int *)X509_get_ext_d2i(a1);
  if ( v17 )
  {
    v19 = (unsigned __int8 *)*v17;
    if ( *v17 <= 0 )
    {
      v18 = 0;
    }
    else
    {
      v19 = (unsigned __int8 *)v17[2];
    }

    if ( *v17 > 0 )
    {
      v18 = *v19;
    }

    v20 = *(_DWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 52) = v18;
    *(_DWORD *)(a1 + 40) = v20 | 8;
    ASN1_BIT_STRING_free(v17);
  }

  *(_DWORD *)(a1 + 56) = X509_get_ext_d2i(a1);
  *(_DWORD *)(a1 + 60) = X509_get_ext_d2i(a1);
  subject_name = X509_get_subject_name(a1);
  issuer_name = X509_get_issuer_name(a1);
  if ( !X509_NAME_cmp(subject_name, issuer_name) )
  {
    v42 = *(_DWORD **)(a1 + 60);
    v43 = *(_DWORD *)(a1 + 40) | 0x20;
    *(_DWORD *)(a1 + 40) = v43;
    if ( v42 )
    {
      if ( *v42 )
      {
        v44 = *(_DWORD *)(a1 + 56);
        if ( v44 )
        {
          if ( ASN1_OCTET_STRING_cmp(*v42, v44) )
          {
            goto LABEL_xB6B2;
          }
        }
      }

      if ( v42[2] )
      {
        serialNumber = X509_get_serialNumber(a1);
        if ( ASN1_INTEGER_cmp(serialNumber, v42[2]) )
        {
          goto LABEL_xB6B2;
        }
      }

      v46 = (_DWORD *)v42[1];
      if ( v46 )
      {
        v47 = 0;
        while ( 1 )
        {
          v34 = v47 < sk_num((int)v46);
          v49 = v47++;
          if ( !v34 )
          {
            break;
          }

          v48 = (_DWORD *)sk_value(v46, v49);
          if ( *v48 == 4 )
          {
            v50 = v48[1];
            if ( v50 )
            {
              v51 = X509_get_issuer_name(a1);
              if ( X509_NAME_cmp(v50, v51) )
              {
                goto LABEL_xB6B2;
              }
            }

            break;
          }
        }
      }

      v43 = *(_DWORD *)(a1 + 40);
    }

    *(_DWORD *)(a1 + 40) = v43 | 0x2000;
  }

LABEL_xB6B2:
  *(_DWORD *)(a1 + 72) = X509_get_ext_d2i(a1);
  v23 = X509_get_ext_d2i(a1);
  *(_DWORD *)(a1 + 76) = v23;
  if ( !v23 && v52 != -1 )
  {
    *(_DWORD *)(a1 + 40) |= 128u;
  }

  v24 = X509_get_ext_d2i(a1);
  v25 = 0;
  *(_DWORD *)(a1 + 68) = v24;
  while ( v25 < sk_num(v24) )
  {
    v26 = (_DWORD *)sk_value(*(_DWORD **)(a1 + 68), v25);
    v27 = (int *)v26[1];
    v28 = v26;
    if ( v27 )
    {
      v29 = *v27;
      if ( *v27 > 0 )
      {
        v31 = (unsigned __int8 *)v27[2];
        v30 = *v31;
        v26[3] = v30;
        if ( v29 != 1 )
        {
          LOWORD(v30) = v30 | (v31[1] << 8);
        }
      }
      else
      {
        v30 = v26[3];
      }

      v26[3] = v30 & 0x807F;
    }
    else
    {
      v26[3] = 32895;
    }

    if ( *v26 && *(_DWORD *)*v26 == 1 )
    {
      v32 = 0;
      do
      {
        v34 = v32 < sk_num(v28[2]);
        v35 = v32++;
        if ( !v34 )
        {
          goto LABEL_xB758;
        }

        v33 = (_DWORD *)sk_value((_DWORD *)v28[2], v35);
      }
      while ( *v33 != 4 );

      v36 = v33[1];
      if ( !v36 )
      {
LABEL_xB758:
        v36 = X509_get_issuer_name(a1);
      }

      DIST_POINT_set_dpname((_DWORD *)*v28, v36);
    }

    v24 = *(_DWORD *)(a1 + 68);
    ++v25;
  }

  for ( i = 0; ; ++i )
  {
    v34 = i < X509_get_ext_count(a1);
    result = (char *)a1;
    if ( !v34 )
    {
      v41 = *(_DWORD *)(a1 + 40);
      goto LABEL_xB7D0;
    }

    ext = X509_get_ext(a1, i);
    object = X509_EXTENSION_get_object(ext);
    if ( OBJ_obj2nid(object) == (char *)857 )
    {
      *(_DWORD *)(a1 + 40) |= 4096u;
    }

    if ( X509_EXTENSION_get_critical(ext) )
    {
      v40 = X509_EXTENSION_get_object(ext);
      result = OBJ_obj2nid(v40);
      v54 = result;
      if ( !result )
      {
        break;
      }

      result = (char *)OBJ_bsearch_((int)&v54, (int)"G", 11, 4, (int (__fastcall *)(int, int))nid_cmp_BSEARCH_CMP_FN);
      if ( !result )
      {
        break;
      }
    }
  }

  v41 = *(_DWORD *)(a1 + 40) | 0x200;

LABEL_xB7D0:
  *(_DWORD *)(a1 + 40) = v41 | 0x100;
  return result;
}
