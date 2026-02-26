int __fastcall OCSP_request_add1_cert(int a1, int a2)
{
  int v3; // r4
  int *v5; // r0

  v3 = *(_DWORD *)(a1 + 4);
  if ( !v3 )
  {
    v3 = OCSP_SIGNATURE_new();
    *(_DWORD *)(a1 + 4) = v3;
    if ( !v3 )
    {
      return 0;
    }
  }

  if ( !a2 )
  {
    return 1;
  }

  v5 = *(int **)(v3 + 8);
  if ( !v5 )
  {
    v5 = sk_new_null();
    *(_DWORD *)(v3 + 8) = v5;
    if ( !v5 )
    {
      return 0;
    }
  }

  if ( !sk_push(v5, a2) )
  {
    return 0;
  }

  CRYPTO_add_lock((_DWORD *)(a2 + 16), 1, 3, (int)"ocsp_cl.c", 140);
  return 1;
}
