int CRYPTO_ex_data_new_class()
{
  int (**v0)(void); // r3

  v0 = (int (**)(void))impl;
  if ( !impl )
  {
    CRYPTO_lock(9, 2, (int)"ex_data.c", 201);
    if ( !impl )
    {
      impl = (int)&impl_default;
    }

    CRYPTO_lock(10, 2, (int)"ex_data.c", 204);
    v0 = (int (**)(void))impl;
  }

  return (*v0)();
}
