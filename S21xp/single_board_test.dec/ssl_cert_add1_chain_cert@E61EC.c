bool __fastcall ssl_cert_add1_chain_cert(int a1, int a2, int a3)
{
  _BOOL4 result; // r0

  result = ssl_cert_add0_chain_cert(a1, a2, a3);
  if ( result )
  {
    X509_up_ref(a3);
    return 1;
  }

  return result;
}
