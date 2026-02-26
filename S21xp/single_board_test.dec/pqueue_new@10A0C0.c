int pqueue_new()
{
  int result; // r0

  result = CRYPTO_zalloc(8, "ssl/pqueue.c", 40);
  if ( !result )
  {
    ERR_put_error(20, 625, 65, "ssl/pqueue.c", 43);
    return 0;
  }

  return result;
}
