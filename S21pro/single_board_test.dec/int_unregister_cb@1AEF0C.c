int __fastcall int_unregister_cb(int *a1, int a2)
{
  int result; // r0
  int (*v5)(void); // r2

  while ( 1 )
  {
    result = OPENSSL_sk_find(a1[1], a2);
    if ( result < 0 )
    {
      break;
    }

    OPENSSL_sk_delete((int *)a1[1], result);
    a1[3] = 0;
  }

  if ( a2 == a1[2] )
  {
    result = engine_unlocked_finish(a2, 0, v5);
    a1[2] = 0;
  }

  return result;
}
