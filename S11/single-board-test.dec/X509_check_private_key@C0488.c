bool __fastcall X509_check_private_key(int a1, _DWORD *a2)
{
  _DWORD *v3; // r0
  _DWORD *v4; // r5
  int v5; // r0
  _BOOL4 v6; // r4

  if ( !a1 || !*(_DWORD *)a1 || (v3 = X509_PUBKEY_get(*(_DWORD *)(*(_DWORD *)a1 + 24)), (v4 = v3) == nullptr) )
  {
    v4 = nullptr;

LABEL_x4E0:
    ERR_put_error(11, 128, 117, (int)"x509_cmp.c", 346);
    v6 = (_BOOL4)v4;
    if ( !v4 )
    {
      return v6;
    }

    goto LABEL_x4D0;
  }

  v5 = EVP_PKEY_cmp(v3, a2);
  switch ( v5 )
  {
    case -1:
      ERR_put_error(11, 128, 115, (int)"x509_cmp.c", 343);

LABEL_x4D0:
      v6 = 0;
      goto LABEL_x4D2;

    case 0:
      ERR_put_error(11, 128, 116, (int)"x509_cmp.c", 340);
      goto LABEL_x4D0;

    case -2:
      goto LABEL_x4E0;
  }

  v6 = v5 > 0;

LABEL_x4D2:
  EVP_PKEY_free(v4);
  return v6;
}
