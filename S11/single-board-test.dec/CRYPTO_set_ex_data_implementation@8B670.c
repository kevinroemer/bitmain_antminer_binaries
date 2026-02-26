int __fastcall CRYPTO_set_ex_data_implementation(int a1)
{
  int v2; // r4

  CRYPTO_lock(9, 2, (int)"ex_data.c", 222);
  if ( impl )
  {
    v2 = 0;
  }
  else
  {
    impl = a1;
    v2 = 1;
  }

  CRYPTO_lock(10, 2, (int)"ex_data.c", 227);
  return v2;
}
