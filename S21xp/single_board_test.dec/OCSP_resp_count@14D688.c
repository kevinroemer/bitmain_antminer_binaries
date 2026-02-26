int __fastcall OCSP_resp_count(int a1, int a2, int a3)
{
  if ( a1 )
  {
    return OPENSSL_sk_num(*(_DWORD *)(a1 + 16), a2, a3);
  }
  else
  {
    return -1;
  }
}
