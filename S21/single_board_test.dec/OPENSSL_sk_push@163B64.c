int __fastcall OPENSSL_sk_push(int *a1, int a2)
{
  if ( a1 )
  {
    return OPENSSL_sk_insert(a1, a2, *a1);
  }
  else
  {
    return -1;
  }
}
