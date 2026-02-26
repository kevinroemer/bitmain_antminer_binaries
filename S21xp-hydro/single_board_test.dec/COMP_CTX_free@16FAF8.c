void __fastcall COMP_CTX_free(void *ptr)
{
  void (*v2)(void); // r3

  if ( ptr )
  {
    v2 = *(void (**)(void))(*(_DWORD *)ptr + 12);
    if ( v2 )
    {
      v2();
    }

    CRYPTO_free(ptr);
  }
}
