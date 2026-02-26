int *__fastcall OCSP_request_add0_id(int a1, int a2)
{
  int *v4; // r0
  int *v5; // r4

  v4 = (int *)OCSP_ONEREQ_new();
  v5 = v4;
  if ( !v4 )
  {
    return v5;
  }

  OCSP_CERTID_free(*v4);
  *v5 = a2;
  if ( !a1 || OPENSSL_sk_push(*(_DWORD *)(a1 + 8), v5) )
  {
    return v5;
  }

  *v5 = 0;
  OCSP_ONEREQ_free((int)v5);
  return nullptr;
}
