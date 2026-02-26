void __fastcall EVP_PKEY_meth_free(void *ptr)
{
  if ( ptr )
  {
    if ( (*((_DWORD *)ptr + 1) & 1) != 0 )
    {
      CRYPTO_free(ptr);
    }
  }
}
