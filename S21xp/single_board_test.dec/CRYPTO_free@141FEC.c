void __fastcall CRYPTO_free(void *a1)
{
  bool v1; // zf

  v1 = (char *)free_impl == (char *)CRYPTO_free;
  if ( (char *)free_impl != (char *)CRYPTO_free )
  {
    v1 = free_impl == nullptr;
  }

  if ( v1 )
  {
    sub_16510(a1);
  }
  else
  {
    free_impl();
  }
}
