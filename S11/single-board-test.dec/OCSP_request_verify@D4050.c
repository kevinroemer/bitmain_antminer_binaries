int __fastcall OCSP_request_verify(_DWORD *a1, _DWORD *a2, _DWORD *a3, int a4)
{
  _DWORD *v4; // r4
  int v5; // r6
  int v8; // r7
  _DWORD *v9; // r5
  int v11; // r10
  _DWORD *v12; // r0
  _DWORD *v13; // r1
  int v14; // r5
  int v15; // r3
  int v16; // r2
  int v17; // r5
  int error; // r4
  char *v19; // r0
  _DWORD *pubkey; // r8
  int v21; // r10
  _BYTE v22[136]; // [sp+8h] [bp-88h] BYREF

  v4 = a1;
  v5 = a1[1];
  v8 = a4;
  if ( !v5 )
  {
    ERR_put_error(39, 116, 128, (int)"ocsp_vfy.c", 379);
    return 0;
  }

  v9 = *(_DWORD **)(*a1 + 4);
  if ( v9 && *v9 == 4 )
  {
    v11 = v9[1];
    if ( (a4 & 2) != 0 || (v12 = (_DWORD *)X509_find_by_subject(*(_DWORD **)(v5 + 8), v9[1]), (v14 = (int)v12) == 0) )
    {
      v12 = (_DWORD *)X509_find_by_subject(a2, v11);
      v14 = (int)v12;
      if ( !v12 )
      {
        ERR_put_error(39, 116, 118, (int)"ocsp_vfy.c", 392);
        return 0;
      }

      if ( (v8 & 0x200) != 0 )
      {
        v8 |= 16u;
      }
    }

    if ( (v8 & 4) == 0 )
    {
      pubkey = X509_get_pubkey(v14);
      v21 = ASN1_item_verify(OCSP_REQINFO_it, *(_DWORD *)v4[1], *(_DWORD *)(v4[1] + 4), *v4, pubkey);
      EVP_PKEY_free(pubkey);
      if ( v21 <= 0 )
      {
        ERR_put_error(39, 116, 117, (int)"ocsp_vfy.c", 403);
        return v8 & 4;
      }
    }

    v15 = v8 & 0x10;
    if ( (v8 & 0x10) == 0 )
    {
      v16 = v8 << 28;
      if ( (v8 & 8) != 0 )
      {
        v4 = v22;
      }
      else
      {
        v15 = v4[1];
      }

      if ( (v8 & 8) != 0 )
      {
        v16 = v14;
      }
      else
      {
        v4 = v22;
      }

      if ( (v8 & 8) != 0 )
      {
        v13 = a3;
        v12 = v4;
      }
      else
      {
        v16 = v14;
      }

      if ( (v8 & 8) == 0 )
      {
        v13 = a3;
        v12 = v4;
        v15 = *(_DWORD *)(v15 + 8);
      }

      if ( !X509_STORE_CTX_init(v12, v13, v16, v15) )
      {
        ERR_put_error(39, 116, 11, (int)"ocsp_vfy.c", 415);
        return 0;
      }

      X509_STORE_CTX_set_purpose((int)v4, 8);
      X509_STORE_CTX_set_trust((int)v4, 7);
      v17 = X509_verify_cert(v4);
      X509_STORE_CTX_cleanup((int)v4);
      if ( v17 <= 0 )
      {
        error = X509_STORE_CTX_get_error((int)v4);
        ERR_put_error(39, 116, 101, (int)"ocsp_vfy.c", 426);
        v19 = X509_verify_cert_error_string(error);
        ERR_add_error_data(2, "Verify error:", v19);
        return 0;
      }
    }

    return 1;
  }

  ERR_put_error(39, 116, 129, (int)"ocsp_vfy.c", 385);
  return 0;
}
