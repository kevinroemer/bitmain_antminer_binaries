int int_cleanup()
{
  int result; // r0

  if ( ex_data )
  {
    goto LABEL_xDA8;
  }

  CRYPTO_lock(9, 2, (int)"ex_data.c", 278);
  if ( ex_data || (ex_data = lh_new(ex_class_item_LHASH_HASH, ex_class_item_LHASH_COMP)) != 0 )
  {
    CRYPTO_lock(10, 2, (int)"ex_data.c", 281);

LABEL_xDA8:
    lh_doall();
    result = lh_free(ex_data);
    ex_data = 0;
    impl = 0;
    return result;
  }

  return CRYPTO_lock(10, 2, (int)"ex_data.c", 281);
}
