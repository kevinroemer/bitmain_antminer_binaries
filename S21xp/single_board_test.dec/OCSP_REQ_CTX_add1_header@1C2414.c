int __fastcall OCSP_REQ_CTX_add1_header(_DWORD *a1, int a2, int a3)
{
  if ( !a2 )
  {
    return 0;
  }

  if ( BIO_puts(a1[4], a2) <= 0
    || a3 && (BIO_write(a1[4], (int)": ", 2) != 2 || BIO_puts(a1[4], a3) <= 0)
    || BIO_write(a1[4], (int)"\r\n", 2) != 2 )
  {
    return 0;
  }

  *a1 = 4105;
  return 1;
}
