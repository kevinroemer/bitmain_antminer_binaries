int __fastcall pqueue_free(int a1)
{
  return CRYPTO_free(a1, "ssl/pqueue.c", 50);
}
