int int_err_get_next_lib()
{
  int v0; // r4

  CRYPTO_lock(9, 1, (int)"err.c", 554);
  v0 = int_err_library_number++;
  CRYPTO_lock(10, 1, (int)"err.c", 556);
  return v0;
}
