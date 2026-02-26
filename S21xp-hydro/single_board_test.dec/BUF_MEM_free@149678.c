void __fastcall BUF_MEM_free(void *ptr)
{
  unsigned __int8 *v2; // r0

  if ( ptr )
  {
    v2 = *((unsigned __int8 **)ptr + 1);
    if ( v2 )
    {
      OPENSSL_cleanse(v2, *((_DWORD *)ptr + 2));
      CRYPTO_free(*((void **)ptr + 1));
    }

    CRYPTO_free(ptr);
  }
}
