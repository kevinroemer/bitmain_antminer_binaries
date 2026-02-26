_BYTE *pqueue_new()
{
  _BYTE *result; // r0

  result = CRYPTO_malloc(8, (int)"pqueue.c", 93);
  if ( result )
  {
    *result = 0;
    result[1] = 0;
    result[2] = 0;
    result[3] = 0;
    result[4] = 0;
    result[5] = 0;
    result[6] = 0;
    result[7] = 0;
  }

  return result;
}
