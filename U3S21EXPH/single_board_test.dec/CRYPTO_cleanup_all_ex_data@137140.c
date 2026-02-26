int CRYPTO_cleanup_all_ex_data()
{
  int v0; // r3

  v0 = impl;
  if ( !impl )
  {
    CRYPTO_lock(9, 2, (int)"ex_data.c", 201);
    if ( !impl )
    {
      impl = (int)&impl_default;
    }

    CRYPTO_lock(10, 2, (int)"ex_data.c", 204);
    v0 = impl;
  }

  return (*(int (**)(void))(v0 + 4))();
}
