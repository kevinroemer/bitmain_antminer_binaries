void __fastcall ext_list_free(void *ptr)
{
  if ( (*((_DWORD *)ptr + 1) & 1) != 0 )
  {
    CRYPTO_free(ptr);
  }
}
