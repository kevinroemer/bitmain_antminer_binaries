int __fastcall Curl_ossl_check_cxn(int a1)
{
  int result; // r0
  _BYTE v2[5]; // [sp+7h] [bp-5h] BYREF

  result = SSL_peek(*(_DWORD *)(a1 + 392), v2, 1);
  if ( result > 0 )
  {
    return 1;
  }

  if ( result )
  {
    return -1;
  }

  return result;
}
