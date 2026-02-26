void __fastcall pitem_free(void *ptr)
{
  if ( ptr )
  {
    CRYPTO_free(ptr);
  }
}
