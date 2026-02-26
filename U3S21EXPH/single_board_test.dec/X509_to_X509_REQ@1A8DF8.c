_DWORD *__fastcall X509_to_X509_REQ(int a1, int a2, int a3)
{
  int v6; // r0
  _DWORD *v7; // r4
  int v8; // r6
  _DWORD *v9; // r5
  _BYTE *v10; // r0
  int v11; // r3
  _BYTE *v12; // r3
  int subject_name; // r0
  _DWORD *pubkey; // r5
  int v15; // r6
  void *v17; // r0

  v6 = X509_REQ_new();
  v7 = (_DWORD *)v6;
  if ( !v6 )
  {
    ERR_put_error(11, 126, 65, (int)"x509_req.c", 79);

LABEL_xE80:
    v17 = v7;
    v7 = nullptr;
    X509_REQ_free(v17);
    return v7;
  }

  v8 = *(_DWORD *)v6;
  v9 = *(_DWORD **)(*(_DWORD *)v6 + 12);
  *v9 = 1;
  v10 = CRYPTO_malloc(1, (int)"x509_req.c", 86);
  v11 = *(_DWORD *)(v8 + 12);
  v9[2] = v10;
  v12 = *(_BYTE **)(v11 + 8);
  if ( !v12 )
  {
    goto LABEL_xE80;
  }

  *v12 = 0;
  subject_name = X509_get_subject_name(a1);
  if ( !X509_REQ_set_subject_name(v7, subject_name) )
  {
    goto LABEL_xE80;
  }

  pubkey = X509_get_pubkey(a1);
  if ( !pubkey )
  {
    goto LABEL_xE80;
  }

  v15 = X509_REQ_set_pubkey(v7, pubkey);
  EVP_PKEY_free(pubkey);
  if ( !v15 || a2 && !X509_REQ_sign(v7, a2, a3) )
  {
    goto LABEL_xE80;
  }

  return v7;
}
