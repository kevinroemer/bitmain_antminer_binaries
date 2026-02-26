int __fastcall EVP_DigestUpdate(int a1)
{
  return (*(int (**)(void))(a1 + 20))();
}
