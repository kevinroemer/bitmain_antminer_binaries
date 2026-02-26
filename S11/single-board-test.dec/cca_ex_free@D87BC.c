void __fastcall cca_ex_free(int a1, void *ptr)
{
  if ( ptr )
  {
    CRYPTO_free(ptr);
  }
}
