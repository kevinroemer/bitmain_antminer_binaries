int int_new_class()
{
  int v0; // r4

  CRYPTO_lock(9, 2, (int)"ex_data.c", 385);
  v0 = ex_class++;
  CRYPTO_lock(10, 2, (int)"ex_data.c", 387);
  return v0;
}
