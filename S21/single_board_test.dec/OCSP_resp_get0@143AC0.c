int __fastcall OCSP_resp_get0(int result, int a2)
{
  if ( result )
  {
    return OPENSSL_sk_value(*(_DWORD *)(result + 16), a2);
  }

  return result;
}
