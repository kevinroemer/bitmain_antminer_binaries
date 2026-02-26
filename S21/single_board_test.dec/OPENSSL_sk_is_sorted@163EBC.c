int __fastcall OPENSSL_sk_is_sorted(int a1)
{
  if ( a1 )
  {
    return *(_DWORD *)(a1 + 8);
  }
  else
  {
    return 1;
  }
}
