int __fastcall X509_TRUST_set(int *a1, int a2)
{
  if ( X509_TRUST_get_by_id(a2) == -1 )
  {
    ERR_put_error(11, 141, 123, (int)"crypto/x509/x509_trs.c", 116);
    return 0;
  }
  else
  {
    *a1 = a2;
    return 1;
  }
}
