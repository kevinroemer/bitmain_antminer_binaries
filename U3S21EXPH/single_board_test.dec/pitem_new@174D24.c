_DWORD *__fastcall pitem_new(int *a1, int a2)
{
  _DWORD *result; // r0
  int v5; // r1
  int v6; // r2

  result = CRYPTO_malloc(16, (int)"pqueue.c", 71);
  if ( result )
  {
    v5 = *a1;
    v6 = a1[1];
    result[2] = a2;
    *result = v5;
    result[1] = v6;
    result[3] = 0;
  }

  return result;
}
