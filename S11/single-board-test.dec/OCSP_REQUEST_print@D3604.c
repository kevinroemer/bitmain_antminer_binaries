int __fastcall OCSP_REQUEST_print(_DWORD *a1, int *a2, int a3)
{
  int v5; // r7
  int v6; // r9
  int v7; // r0
  int v8; // r4
  int v9; // r6
  bool v10; // cc
  unsigned int v11; // r1
  int v12; // r4
  int v13; // r0
  int v14; // r0

  v5 = *a2;
  v6 = a2[1];
  if ( BIO_write((int)a1, (int)"OCSP Request Data:\n", 19) <= 0 )
  {
    return 0;
  }

  v7 = ASN1_INTEGER_get(*(_DWORD *)v5);
  if ( BIO_printf((int)a1, "    Version: %lu (0x%lx)", v7 + 1, v7) <= 0 )
  {
    return 0;
  }

  if ( *(_DWORD *)(v5 + 4) )
  {
    if ( BIO_write((int)a1, (int)"\n    Requestor Name: ", 21) > 0 )
    {
      GENERAL_NAME_print(a1, *(_DWORD **)(v5 + 4));
      goto LABEL_x652;
    }

    return 0;
  }

LABEL_x652:
  if ( BIO_write((int)a1, (int)"\n    Requestor List:\n", 21) <= 0 )
  {
    return 0;
  }

  v8 = 0;
  while ( 1 )
  {
    v10 = v8 < sk_num(*(_DWORD *)(v5 + 8));
    v11 = v8++;
    if ( !v10 )
    {
      break;
    }

    v9 = sk_value(*(_DWORD **)(v5 + 8), v11);
    ocsp_certid_print((int)a1, *(_DWORD *)v9, 8);
    if ( !X509V3_extensions_print(a1, "Request Single Extensions", *(_DWORD **)(v9 + 4), a3, 8) )
    {
      return 0;
    }
  }

  if ( !X509V3_extensions_print(a1, "Request Extensions", *(_DWORD **)(v5 + 12), a3, 4) )
  {
    return 0;
  }

  if ( v6 )
  {
    v12 = 0;
    X509_signature_print(a1, *(int **)v6, *(int **)(v6 + 4));
    while ( v12 < sk_num(*(_DWORD *)(v6 + 8)) )
    {
      v13 = sk_value(*(_DWORD **)(v6 + 8), v12);
      X509_print(a1, v13);
      v14 = sk_value(*(_DWORD **)(v6 + 8), v12++);
      PEM_write_bio_X509((int)a1, v14);
    }
  }

  return 1;
}
