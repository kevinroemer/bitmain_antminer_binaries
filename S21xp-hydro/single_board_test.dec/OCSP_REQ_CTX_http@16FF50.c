int __fastcall OCSP_REQ_CTX_http(_DWORD *a1, int a2, const char *a3, int a4)
{
  const char *v4; // r3

  v4 = "/";
  if ( a3 )
  {
    v4 = a3;
  }

  if ( BIO_printf(a1[4], "%s %s HTTP/1.0\r\n", a2, v4, a4) <= 0 )
  {
    return 0;
  }

  *a1 = 4105;
  return 1;
}
