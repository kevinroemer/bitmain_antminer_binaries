void __fastcall st_free(void *a1)
{
  if ( (*((_DWORD *)a1 + 4) & 1) != 0 )
  {
    CRYPTO_free(a1);
  }
}
