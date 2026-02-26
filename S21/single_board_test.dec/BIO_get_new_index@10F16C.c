int BIO_get_new_index()
{
  unsigned int v0; // r0

  if ( CRYPTO_THREAD_run_once(&bio_type_init, do_bio_type_init_ossl_) && do_bio_type_init_ossl_ret_ )
  {
    do
    {
      v0 = __ldrex(&bio_count_10333);
    }
    while ( __strex(v0 + 1, &bio_count_10333) );

    return v0 + 1;
  }
  else
  {
    ERR_put_error(32, 102, 65, "crypto/bio/bio_meth.c", 28);
    return -1;
  }
}
