int __fastcall X509_PURPOSE_set(int *a1, int a2)
{
  if ( X509_PURPOSE_get_by_id(a2) == -1 )
  {
    ERR_put_error(34, 141, 146, (int)"crypto/x509v3/v3_purp.c", 101);
    return 0;
  }
  else
  {
    *a1 = a2;
    return 1;
  }
}
