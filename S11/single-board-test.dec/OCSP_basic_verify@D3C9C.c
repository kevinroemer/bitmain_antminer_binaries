int __fastcall OCSP_basic_verify(_DWORD *a1, _DWORD *a2, _DWORD *a3, __int16 a4)
{
  _DWORD *v8; // r11
  _DWORD *v9; // r3
  const void *v10; // r8
  int v11; // r7
  int v12; // r9
  int *v13; // r0
  bool v14; // cc
  unsigned int v15; // r1
  int v16; // r7
  int v17; // r8
  int *v18; // r7
  int v20; // r11
  int v21; // r0
  unsigned int v22; // r1
  int *v23; // r9
  _DWORD *pubkey; // r0
  _DWORD *v25; // r7
  _DWORD *v26; // r10
  unsigned int v27; // r11
  int **v28; // r8
  int v29; // r11
  int v30; // r0
  int matched; // r0
  int v32; // r0
  int v33; // r0
  int error; // r5
  char *v35; // r0
  _DWORD *v36; // r8
  _DWORD *v37; // r3
  const void *v38; // r11
  unsigned int v39; // r1
  int *v40; // r0
  int **v41; // [sp+8h] [bp-94h]
  int v42; // [sp+Ch] [bp-90h]
  _DWORD s2[35]; // [sp+10h] [bp-8Ch] BYREF

  v8 = *(_DWORD **)(*a1 + 4);
  if ( *v8 )
  {
    v9 = (_DWORD *)v8[1];
    if ( *v9 == 20 )
    {
      v10 = (const void *)v9[2];
      v11 = 0;
      while ( 1 )
      {
        v14 = v11 < sk_num((int)a2);
        v15 = v11++;
        if ( !v14 )
        {
          break;
        }

        v12 = sk_value(a2, v15);
        v13 = (int *)EVP_sha1();
        X509_pubkey_digest(v12, v13, (int)s2, nullptr);
        if ( !memcmp(v10, s2, 20u) )
        {
          goto LABEL_x3D3E;
        }
      }
    }
  }
  else
  {
    v12 = X509_find_by_subject(a2, v8[1]);

LABEL_x3D3E:
    if ( v12 )
    {
      if ( (a4 & 0x200) != 0 )
      {
        a4 |= 16u;
      }

      v17 = 2;
      goto LABEL_x3D4E;
    }
  }

  v16 = a4 & 2;
  if ( (a4 & 2) != 0 )
  {
LABEL_x3D08:
    v17 = 0;
    v18 = nullptr;
    ERR_put_error(39, 105, 118, (int)"ocsp_vfy.c", 92);
    goto LABEL_x3D1E;
  }

  v36 = (_DWORD *)a1[3];
  if ( *v8 )
  {
    v37 = (_DWORD *)v8[1];
    if ( *v37 == 20 )
    {
      v38 = (const void *)v37[2];
      while ( 1 )
      {
        v14 = v16 < sk_num((int)v36);
        v39 = v16++;
        if ( !v14 )
        {
          break;
        }

        v12 = sk_value(v36, v39);
        v40 = (int *)EVP_sha1();
        X509_pubkey_digest(v12, v40, (int)s2, nullptr);
        if ( !memcmp(v38, s2, 20u) )
        {
          goto LABEL_x3FA8;
        }
      }
    }

    goto LABEL_x3D08;
  }

  v12 = X509_find_by_subject((_DWORD *)a1[3], v8[1]);

LABEL_x3FA8:
  v17 = 1;
  if ( !v12 )
  {
    goto LABEL_x3D08;
  }

LABEL_x3D4E:
  if ( (a4 & 4) == 0 )
  {
    pubkey = X509_get_pubkey(v12);
    v25 = pubkey;
    if ( !pubkey || (v17 = ASN1_item_verify(OCSP_RESPDATA_it, a1[1], a1[2], *a1, pubkey), EVP_PKEY_free(v25), v17 <= 0) )
    {
      v18 = nullptr;
      ERR_put_error(39, 105, 117, (int)"ocsp_vfy.c", 105);
      goto LABEL_x3D1E;
    }
  }

  v18 = (int *)(a4 & 0x10);
  if ( (a4 & 0x10) != 0 )
  {
    v18 = nullptr;
    goto LABEL_x3D1E;
  }

  v20 = a4 & 8;
  if ( (a4 & 8) == 0 )
  {
    v18 = (int *)a1[3];
    if ( v18 )
    {
      if ( a2 )
      {
        v18 = sk_dup((int *)a1[3]);
        while ( 1 )
        {
          v14 = v20 < sk_num((int)a2);
          v22 = v20++;
          if ( !v14 )
          {
            break;
          }

          v21 = sk_value(a2, v22);
          if ( !sk_push(v18, v21) )
          {
            ERR_put_error(39, 105, 65, (int)"ocsp_vfy.c", 117);
            goto LABEL_x3D1E;
          }
        }
      }
    }
  }

  if ( !X509_STORE_CTX_init(s2, a3, v12, (int)v18) )
  {
    ERR_put_error(39, 105, 11, (int)"ocsp_vfy.c", 127);
    v17 = -1;
    goto LABEL_x3D1E;
  }

  X509_STORE_CTX_set_purpose((int)s2, 8);
  v17 = X509_verify_cert(s2);
  v23 = X509_STORE_CTX_get1_chain((int)s2);
  X509_STORE_CTX_cleanup((int)s2);
  if ( v17 <= 0 )
  {
    error = X509_STORE_CTX_get_error((int)s2);
    ERR_put_error(39, 105, 101, (int)"ocsp_vfy.c", 138);
    v35 = X509_verify_cert_error_string(error);
    ERR_add_error_data(2, "Verify error:", v35);
    goto LABEL_x3DD8;
  }

  if ( (a4 & 0x100) != 0 )
  {
LABEL_x3DD4:
    v17 = 1;
    goto LABEL_x3DD8;
  }

  v26 = *(_DWORD **)(*a1 + 12);
  if ( sk_num((int)v23) <= 0 )
  {
    ERR_put_error(39, 108, 105, (int)"ocsp_vfy.c", 237);
    v17 = -1;
    goto LABEL_x3DD8;
  }

  v42 = sk_num((int)v26);
  if ( v42 <= 0 )
  {
    ERR_put_error(39, 107, 111, (int)"ocsp_vfy.c", 282);
    v17 = -1;
    goto LABEL_x3DD8;
  }

  v41 = *(int ***)sk_value(v26, a4 & 0x100);
  if ( v42 == 1 )
  {
    goto LABEL_x3E9A;
  }

  v27 = 1;
  while ( 1 )
  {
    v28 = *(int ***)sk_value(v26, v27++);
    if ( OCSP_id_issuer_cmp(v41, v28) )
    {
      break;
    }

    if ( v27 == v42 )
    {
      goto LABEL_x3E9A;
    }
  }

  if ( OBJ_cmp(**v28, **v41) )
  {
    v41 = nullptr;

LABEL_x3E9A:
    v29 = sk_value(v23, 0);
    if ( sk_num((int)v23) <= 1 )
    {
      goto LABEL_x3EC8;
    }

    v30 = sk_value(v23, 1u);
    matched = ocsp_match_issuerid(v30, (int)v41, v26);
    v17 = matched;
    if ( matched < 0 )
    {
      goto LABEL_x3DD8;
    }

    if ( matched )
    {
      X509_check_purpose(v29, -1, 0);
      if ( (*(_DWORD *)(v29 + 40) & 4) != 0 && (*(_DWORD *)(v29 + 48) & 0x20) != 0 )
      {
        goto LABEL_x3DD4;
      }

      ERR_put_error(39, 106, 103, (int)"ocsp_vfy.c", 360);
    }
    else
    {
LABEL_x3EC8:
      v17 = ocsp_match_issuerid(v29, (int)v41, v26);
      if ( v17 )
      {
        goto LABEL_x3DD8;
      }
    }
  }

  if ( (a4 & 0x20) != 0 )
  {
    v17 = 0;
  }
  else
  {
    v32 = sk_num((int)v23);
    v33 = sk_value(v23, v32 - 1);
    if ( X509_check_trust(v33, 180, 0) == 1 )
    {
      goto LABEL_x3DD4;
    }

    v17 = 0;
    ERR_put_error(39, 105, 112, (int)"ocsp_vfy.c", 166);
  }

LABEL_x3DD8:
  if ( v23 )
  {
    sk_pop_free(v23, (void (__fastcall *)(int))X509_free);
  }

LABEL_x3D1E:
  if ( a1[3] )
  {
    if ( a2 )
    {
      sk_free(v18);
    }
  }

  return v17;
}
