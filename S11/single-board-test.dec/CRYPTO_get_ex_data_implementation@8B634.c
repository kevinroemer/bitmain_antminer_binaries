int CRYPTO_get_ex_data_implementation()
{
  int result; // r0

  result = impl;
  if ( !impl )
  {
    CRYPTO_lock(9, 2, (int)"ex_data.c", 201);
    if ( !impl )
    {
      impl = (int)&impl_default;
    }

    CRYPTO_lock(10, 2, (int)"ex_data.c", 204);
    return impl;
  }

  return result;
}
