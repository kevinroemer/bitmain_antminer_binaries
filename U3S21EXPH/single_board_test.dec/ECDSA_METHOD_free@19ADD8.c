void __fastcall ECDSA_METHOD_free(void *ptr)
{
  if ( (*((_DWORD *)ptr + 4) & 2) != 0 )
  {
    CRYPTO_free(ptr);
  }
}
