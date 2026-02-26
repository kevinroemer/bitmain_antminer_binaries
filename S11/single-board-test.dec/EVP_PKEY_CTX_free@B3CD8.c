void __fastcall EVP_PKEY_CTX_free(_DWORD *ptr)
{
  void (*v2)(void); // r3
  _DWORD *v3; // r0
  _DWORD *v4; // r0
  _DWORD *v5; // r0

  if ( ptr )
  {
    if ( *ptr )
    {
      v2 = *(void (**)(void))(*ptr + 16);
      if ( v2 )
      {
        v2();
      }
    }

    v3 = (_DWORD *)ptr[2];
    if ( v3 )
    {
      EVP_PKEY_free(v3);
    }

    v4 = (_DWORD *)ptr[3];
    if ( v4 )
    {
      EVP_PKEY_free(v4);
    }

    v5 = (_DWORD *)ptr[1];
    if ( v5 )
    {
      ENGINE_finish(v5);
    }

    CRYPTO_free(ptr);
  }
}
