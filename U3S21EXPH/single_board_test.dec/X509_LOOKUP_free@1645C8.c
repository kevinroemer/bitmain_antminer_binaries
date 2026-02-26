void __fastcall X509_LOOKUP_free(_DWORD *ptr)
{
  int v2; // r3
  void (*v3)(void); // r3

  if ( ptr )
  {
    v2 = ptr[2];
    if ( v2 )
    {
      v3 = *(void (**)(void))(v2 + 8);
      if ( v3 )
      {
        v3();
      }
    }

    CRYPTO_free(ptr);
  }
}
