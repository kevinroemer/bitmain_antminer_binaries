int __fastcall OCSP_request_add1_cert(int a1, int a2)
{
  int v3; // r4
  int v4; // r0

  v3 = *(_DWORD *)(a1 + 16);
  if ( !v3 )
  {
    v3 = OCSP_SIGNATURE_new();
    *(_DWORD *)(a1 + 16) = v3;
    if ( !v3 )
    {
      return 0;
    }
  }

  if ( !a2 )
  {
    return 1;
  }

  v4 = *(_DWORD *)(v3 + 12);
  if ( !v4 )
  {
    v4 = OPENSSL_sk_new_null(0);
    *(_DWORD *)(v3 + 12) = v4;
    if ( !v4 )
    {
      return 0;
    }
  }

  if ( !OPENSSL_sk_push(v4, a2) )
  {
    return 0;
  }

  X509_up_ref(a2);
  return 1;
}
