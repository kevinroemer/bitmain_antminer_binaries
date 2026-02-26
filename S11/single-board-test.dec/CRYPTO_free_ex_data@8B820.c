int __fastcall CRYPTO_free_ex_data(int a1, int a2, int a3)
{
  int v6; // r3

  v6 = impl;
  if ( !impl )
  {
    CRYPTO_lock(9, 2, (int)"ex_data.c", 201);
    if ( !impl )
    {
      impl = (int)&impl_default;
    }

    CRYPTO_lock(10, 2, (int)"ex_data.c", 204);
    v6 = impl;
  }

  return (*(int (__fastcall **)(int, int, int))(v6 + 20))(a1, a2, a3);
}
