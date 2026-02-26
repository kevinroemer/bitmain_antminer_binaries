int __fastcall do_bio_type_init_ossl_(int a1)
{
  int result; // r0
  int v2; // r4

  result = CRYPTO_THREAD_lock_new(a1);
  v2 = result;
  if ( result )
  {
    v2 = 1;
  }

  do_bio_type_init_ossl_ret_ = v2;
  bio_type_lock = result;
  return result;
}
