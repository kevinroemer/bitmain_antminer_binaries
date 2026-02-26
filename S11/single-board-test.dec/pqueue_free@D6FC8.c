void __fastcall pqueue_free(void *ptr)
{
  if ( ptr )
  {
    CRYPTO_free(ptr);
  }
}
