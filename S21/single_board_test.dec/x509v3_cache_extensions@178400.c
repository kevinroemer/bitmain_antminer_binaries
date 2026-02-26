int __fastcall x509v3_cache_extensions(int result)
{
  int v1; // r3
  int v2; // r5
  void *v3; // r0
  int *ext_d2i; // r0
  int *v5; // r4
  int v6; // r0
  int v7; // r0
  int v8; // r3
  _BOOL4 v9; // r3
  _DWORD *v10; // r4
  int v11; // r3
  int *v12; // r0
  int v13; // r2
  unsigned __int8 *v14; // r1
  int v15; // r3
  _DWORD *v16; // r4
  int v17; // r0
  char *v18; // r0
  _DWORD *v19; // r0
  bool v20; // cc
  unsigned int v21; // r1
  int v22; // r4
  int v23; // r1
  int v24; // r0
  int v25; // r0
  int ext; // r4
  int object; // r0
  int v28; // r3
  int *v29; // r0
  int v30; // r2
  unsigned __int8 *v31; // r3
  int v32; // r3
  int v33; // r0
  int v34; // r0
  int subject_name; // r4
  int issuer_name; // r0
  int v37; // r0
  int v38; // r0
  int v39; // r0
  int v40; // r0
  int *v41; // r0
  int *v42; // r3
  int *v43; // r6
  int v44; // r2
  int v45; // r3
  unsigned __int8 *v46; // r1
  int *v47; // r1
  int *v48; // r0
  int *v49; // r6
  int v50; // r0
  char *v51; // r0
  int v52; // r0
  signed int v53; // [sp+4h] [bp-10h]
  int j; // [sp+4h] [bp-10h]
  int v55; // [sp+8h] [bp-Ch] BYREF
  int i; // [sp+Ch] [bp-8h] BYREF

  v1 = *(_DWORD *)(result + 204);
  __dmb(11u);
  if ( !v1 )
  {
    v2 = result;
    CRYPTO_THREAD_write_lock(*(pthread_rwlock_t **)(result + 200));
    if ( (*(_DWORD *)(v2 + 128) & 0x100) != 0 )
    {
      return CRYPTO_THREAD_unlock(*(pthread_rwlock_t **)(v2 + 200));
    }

    v3 = EVP_sha1();
    if ( !X509_digest(v2, v3, (_DWORD *)(v2 + 176), nullptr) )
    {
      *(_DWORD *)(v2 + 128) |= 1048704u;
    }

    if ( !X509_get_version((_DWORD *)v2) )
    {
      *(_DWORD *)(v2 + 128) |= 64u;
    }

    ext_d2i = (int *)X509_get_ext_d2i(v2);
    v5 = ext_d2i;
    if ( ext_d2i )
    {
      if ( *ext_d2i )
      {
        *(_DWORD *)(v2 + 128) |= 16u;
      }

      v6 = ext_d2i[1];
      if ( v6 )
      {
        if ( *(_DWORD *)(v6 + 4) == 258 )
        {
          goto LABEL_x86EC;
        }

        v7 = ASN1_INTEGER_get(v6);
        v8 = *v5;
        *(_DWORD *)(v2 + 120) = v7;
        v9 = v8 == 0;
        if ( !v7 )
        {
          v9 = 0;
        }

        if ( v9 )
        {
LABEL_x86EC:
          v28 = *(_DWORD *)(v2 + 128);
          *(_DWORD *)(v2 + 120) = 0;
          *(_DWORD *)(v2 + 128) = v28 | 0x80;
        }
      }
      else
      {
        *(_DWORD *)(v2 + 120) = -1;
      }

      BASIC_CONSTRAINTS_free(v5);
      *(_DWORD *)(v2 + 128) |= 1u;
    }

    else if ( v53 != -1 )
    {
      *(_DWORD *)(v2 + 128) |= 128u;
    }

    v10 = (_DWORD *)X509_get_ext_d2i(v2);
    if ( !v10 )
    {
      if ( v53 != -1 )
      {
        *(_DWORD *)(v2 + 128) |= 128u;
      }

      goto LABEL_x8518;
    }

    v11 = *(_DWORD *)(v2 + 128);
    if ( (v11 & 0x10) == 0 )
    {
      if ( X509_get_ext_by_NID(v2) < 0 && X509_get_ext_by_NID(v2) < 0 )
      {
        goto LABEL_x84F8;
      }

      v11 = *(_DWORD *)(v2 + 128);
    }

    *(_DWORD *)(v2 + 128) = v11 | 0x80;

LABEL_x84F8:
    if ( *v10 )
    {
      *(_DWORD *)(v2 + 124) = ASN1_INTEGER_get(*v10);
    }
    else
    {
      *(_DWORD *)(v2 + 124) = -1;
    }

    PROXY_CERT_INFO_EXTENSION_free((int)v10);
    *(_DWORD *)(v2 + 128) |= 1024u;

LABEL_x8518:
    v12 = (int *)X509_get_ext_d2i(v2);
    if ( v12 )
    {
      v13 = *v12;
      if ( *v12 <= 0 )
      {
        *(_DWORD *)(v2 + 132) = 0;
      }
      else
      {
        v14 = (unsigned __int8 *)v12[2];
        v15 = *v14;
        *(_DWORD *)(v2 + 132) = v15;
        if ( v13 != 1 )
        {
          *(_DWORD *)(v2 + 132) = v15 | (v14[1] << 8);
        }
      }

      *(_DWORD *)(v2 + 128) |= 2u;
      ASN1_BIT_STRING_free((int)v12);
    }

    else if ( v53 != -1 )
    {
      *(_DWORD *)(v2 + 128) |= 128u;
    }

    *(_DWORD *)(v2 + 136) = 0;
    v16 = (_DWORD *)X509_get_ext_d2i(v2);
    if ( v16 )
    {
      v53 = 0;
      *(_DWORD *)(v2 + 128) |= 4u;
      while ( v53 < OPENSSL_sk_num((int)v16) )
      {
        v17 = OPENSSL_sk_value(v16, v53);
        v18 = OBJ_obj2nid(v17);
        if ( v18 == (char *)133 )
        {
          *(_DWORD *)(v2 + 136) |= 64u;
        }

        else if ( (int)v18 <= 133 )
        {
          if ( v18 == (char *)130 )
          {
            *(_DWORD *)(v2 + 136) |= 2u;
          }

          else if ( (int)v18 <= 130 )
          {
            if ( v18 == (char *)129 )
            {
              *(_DWORD *)(v2 + 136) |= 1u;
            }
          }

          else if ( v18 == (char *)131 )
          {
            *(_DWORD *)(v2 + 136) |= 8u;
          }
          else
          {
            *(_DWORD *)(v2 + 136) |= 4u;
          }
        }

        else if ( v18 == (char *)180 )
        {
          *(_DWORD *)(v2 + 136) |= 32u;
        }

        else if ( (int)v18 <= 180 )
        {
          if ( v18 == (char *)137 || v18 == (char *)139 )
          {
            *(_DWORD *)(v2 + 136) |= 16u;
          }
        }

        else if ( v18 == (char *)297 )
        {
          *(_DWORD *)(v2 + 136) |= 128u;
        }

        else if ( v18 == (char *)910 )
        {
          *(_DWORD *)(v2 + 136) |= 256u;
        }

        ++v53;
      }

      OPENSSL_sk_pop_free((int)v16, (void (__fastcall *)(int))ASN1_OBJECT_free);
    }

    else if ( v53 != -1 )
    {
      *(_DWORD *)(v2 + 128) |= 128u;
    }

    v29 = (int *)X509_get_ext_d2i(v2);
    if ( v29 )
    {
      v31 = (unsigned __int8 *)*v29;
      if ( *v29 <= 0 )
      {
        v30 = 0;
      }
      else
      {
        v31 = (unsigned __int8 *)v29[2];
      }

      if ( *v29 > 0 )
      {
        v30 = *v31;
      }

      v32 = *(_DWORD *)(v2 + 128);
      *(_DWORD *)(v2 + 140) = v30;
      *(_DWORD *)(v2 + 128) = v32 | 8;
      ASN1_BIT_STRING_free((int)v29);
    }

    else if ( v53 != -1 )
    {
      *(_DWORD *)(v2 + 128) |= 128u;
    }

    v33 = X509_get_ext_d2i(v2);
    *(_DWORD *)(v2 + 144) = v33;
    if ( !v33 && v53 != -1 )
    {
      *(_DWORD *)(v2 + 128) |= 128u;
    }

    v34 = X509_get_ext_d2i(v2);
    *(_DWORD *)(v2 + 148) = v34;
    if ( !v34 && v53 != -1 )
    {
      *(_DWORD *)(v2 + 128) |= 128u;
    }

    subject_name = X509_get_subject_name(v2);
    issuer_name = X509_get_issuer_name(v2);
    if ( !X509_NAME_cmp(subject_name, issuer_name) )
    {
      v47 = *(int **)(v2 + 148);
      *(_DWORD *)(v2 + 128) |= 32u;
      if ( !X509_check_akid(v2, v47) )
      {
        v48 = (int *)X509_get0_pubkey(v2);
        v49 = v48;
        if ( v48 )
        {
          v50 = EVP_PKEY_base_id(v48);
          if ( !OBJ_find_sigid_algs(v50, nullptr, &v55) )
          {
            v55 = EVP_PKEY_base_id(v49);
          }

          v51 = OBJ_obj2nid(*(_DWORD *)(v2 + 20));
          if ( OBJ_find_sigid_algs((int)v51, nullptr, &i) )
          {
            v52 = EVP_PKEY_type(i);
            if ( v52 == v55 )
            {
              *(_DWORD *)(v2 + 128) |= 8192u;
            }
          }
        }
      }
    }

    v37 = X509_get_ext_d2i(v2);
    *(_DWORD *)(v2 + 160) = v37;
    if ( !v37 && v53 != -1 )
    {
      *(_DWORD *)(v2 + 128) |= 128u;
    }

    v38 = X509_get_ext_d2i(v2);
    *(_DWORD *)(v2 + 164) = v38;
    if ( !v38 && v53 != -1 )
    {
      *(_DWORD *)(v2 + 128) |= 128u;
    }

    v39 = X509_get_ext_d2i(v2);
    *(_DWORD *)(v2 + 156) = v39;
    if ( v39 || i == -1 )
    {
      for ( i = 0; ; ++i )
      {
        v40 = OPENSSL_sk_num(v39);
        if ( i >= v40 )
        {
          break;
        }

        v41 = (int *)OPENSSL_sk_value(*(_DWORD **)(v2 + 156), i);
        v42 = (int *)v41[1];
        v43 = v41;
        if ( v42 )
        {
          v44 = *v42;
          if ( *v42 > 0 )
          {
            v46 = (unsigned __int8 *)v42[2];
            v45 = *v46;
            v41[3] = v45;
            if ( v44 != 1 )
            {
              LOWORD(v45) = v45 | (v46[1] << 8);
            }
          }
          else
          {
            v45 = v41[3];
          }

          v41[3] = v45 & 0x807F;
        }
        else
        {
          v41[3] = 32895;
        }

        if ( *v41 && *(_DWORD *)*v41 == 1 )
        {
          v22 = 0;
          do
          {
            v20 = v22 < OPENSSL_sk_num(v43[2]);
            v21 = v22++;
            if ( !v20 )
            {
              goto LABEL_x8614;
            }

            v19 = (_DWORD *)OPENSSL_sk_value((_DWORD *)v43[2], v21);
          }
          while ( *v19 != 4 );

          v23 = v19[1];
          if ( !v23 )
          {
LABEL_x8614:
            v23 = X509_get_issuer_name(v2);
          }

          if ( !DIST_POINT_set_dpname(*v43, v23) )
          {
            goto LABEL_x8628;
          }
        }

        v39 = *(_DWORD *)(v2 + 156);
      }
    }
    else
    {
LABEL_x8628:
      *(_DWORD *)(v2 + 128) |= 128u;
    }

    v24 = X509_get_ext_d2i(v2);
    *(_DWORD *)(v2 + 168) = v24;
    if ( !v24 && v53 != -1 )
    {
      *(_DWORD *)(v2 + 128) |= 128u;
    }

    v25 = X509_get_ext_d2i(v2);
    *(_DWORD *)(v2 + 172) = v25;
    if ( !v25 && v53 != -1 )
    {
      *(_DWORD *)(v2 + 128) |= 128u;
    }

    for ( j = 0; X509_get_ext_count(v2) > j; ++j )
    {
      ext = X509_get_ext(v2);
      object = X509_EXTENSION_get_object(ext);
      if ( OBJ_obj2nid(object) == (char *)857 )
      {
        *(_DWORD *)(v2 + 128) |= 4096u;
      }

      if ( X509_EXTENSION_get_critical(ext) && !X509_supported_extension(ext) )
      {
        *(_DWORD *)(v2 + 128) |= 512u;
        break;
      }
    }

    x509_init_sig_info((int *)v2);
    *(_DWORD *)(v2 + 128) |= 256u;
    __dmb(11u);
    *(_DWORD *)(v2 + 204) = 1;
    return CRYPTO_THREAD_unlock(*(pthread_rwlock_t **)(v2 + 200));
  }

  return result;
}
