int __fastcall X509at_delete_attr(int *a1, int a2)
{
  if ( !a1 )
  {
    return 0;
  }

  if ( (a2 >= OPENSSL_sk_num((int)a1)) | ((unsigned int)a2 >> 31) )
  {
    return 0;
  }

  return OPENSSL_sk_delete(a1, a2);
}
