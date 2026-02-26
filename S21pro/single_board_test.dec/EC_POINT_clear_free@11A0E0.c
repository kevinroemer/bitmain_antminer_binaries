int __fastcall EC_POINT_clear_free(int result)
{
  int v1; // r4
  void (*v2)(void); // r3

  if ( result )
  {
    v1 = result;
    v2 = *(void (**)(void))(*(_DWORD *)result + 52);
    if ( v2 || (v2 = *(void (**)(void))(*(_DWORD *)result + 48)) != nullptr )
    {
      v2();
    }

    return CRYPTO_clear_free(v1, 24, (size_t)"crypto/ec/ec_lib.c");
  }

  return result;
}
