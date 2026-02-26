void __fastcall ext_list_free(void *a1)
{
  if ( (*((_DWORD *)a1 + 1) & 1) != 0 )
  {
    CRYPTO_free(a1);
  }
}
