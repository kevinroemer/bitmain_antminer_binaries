void __fastcall exnode_free(void *ptr)
{
  if ( *(_DWORD *)ptr )
  {
    if ( (**(_DWORD **)ptr & 8) != 0 )
    {
      CRYPTO_free(ptr);
    }
  }
}
