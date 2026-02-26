int __fastcall OPENSSL_sk_num(int a1)
{
  if ( a1 )
  {
    return *(_DWORD *)a1;
  }
  else
  {
    return -1;
  }
}
