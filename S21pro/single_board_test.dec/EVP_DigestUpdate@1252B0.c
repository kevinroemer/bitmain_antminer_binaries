int __fastcall EVP_DigestUpdate(int a1, int a2, int a3)
{
  if ( a3 )
  {
    return (*(int (**)(void))(a1 + 20))();
  }
  else
  {
    return 1;
  }
}
