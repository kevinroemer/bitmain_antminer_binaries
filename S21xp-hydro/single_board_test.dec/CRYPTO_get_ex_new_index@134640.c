int __fastcall CRYPTO_get_ex_new_index(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int v10; // r4

  v10 = impl;
  if ( !impl )
  {
    CRYPTO_lock(9, 2, (int)"ex_data.c", 201);
    if ( !impl )
    {
      impl = (int)&impl_default;
    }

    CRYPTO_lock(10, 2, (int)"ex_data.c", 204);
    v10 = impl;
  }

  return (*(int (__fastcall **)(int, int, int, int, int, int))(v10 + 8))(a1, a2, a3, a4, a5, a6);
}
