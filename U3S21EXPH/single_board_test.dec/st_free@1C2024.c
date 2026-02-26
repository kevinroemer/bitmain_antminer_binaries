void __fastcall st_free(void *ptr)
{
  if ( (*((_DWORD *)ptr + 4) & 1) != 0 )
  {
    CRYPTO_free(ptr);
  }
}
