void __fastcall trtable_free(void *ptr)
{
  int v2; // r3

  if ( ptr )
  {
    v2 = *((_DWORD *)ptr + 1);
    if ( (v2 & 1) != 0 )
    {
      if ( (v2 & 2) != 0 )
      {
        CRYPTO_free(*((void **)ptr + 3));
      }

      CRYPTO_free(ptr);
    }
  }
}
