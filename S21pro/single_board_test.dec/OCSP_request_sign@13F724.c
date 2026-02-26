int __fastcall OCSP_request_sign(int a1, int a2, int a3, int a4, int a5, char a6)
{
  int subject_name; // r0
  int v11; // r0
  int v13; // r5
  int v14; // r1
  int v15; // r2
  int v16; // r0
  bool v17; // cc
  int v18; // r1

  subject_name = X509_get_subject_name(a2);
  if ( !OCSP_request_set1_name(a1, subject_name) )
  {
    goto LABEL_x792;
  }

  v11 = OCSP_SIGNATURE_new();
  *(_DWORD *)(a1 + 16) = v11;
  if ( !v11 )
  {
LABEL_x76E:
    OCSP_SIGNATURE_free(v11);
    *(_DWORD *)(a1 + 16) = 0;
    return 0;
  }

  if ( a3 )
  {
    if ( !X509_check_private_key(a2, a3) )
    {
      ERR_put_error(39, 110, 110, (int)"crypto/ocsp/ocsp_cl.c", 113);
      v11 = *(_DWORD *)(a1 + 16);
      goto LABEL_x76E;
    }

    if ( !ASN1_item_sign(OCSP_REQINFO_it, *(_DWORD *)(a1 + 16), 0, *(_DWORD *)(*(_DWORD *)(a1 + 16) + 8), a1, a3, a4) )
    {
LABEL_x792:
      v11 = *(_DWORD *)(a1 + 16);
      goto LABEL_x76E;
    }
  }

  v13 = a6 & 1;
  if ( (a6 & 1) == 0 )
  {
    if ( !OCSP_request_add1_cert(a1, a2) )
    {
      goto LABEL_x792;
    }

    while ( 1 )
    {
      v17 = v13 < OPENSSL_sk_num(a5, v14, v15);
      v18 = v13++;
      if ( !v17 )
      {
        break;
      }

      v16 = OPENSSL_sk_value(a5, v18);
      if ( !OCSP_request_add1_cert(a1, v16) )
      {
        goto LABEL_x792;
      }
    }
  }

  return 1;
}
