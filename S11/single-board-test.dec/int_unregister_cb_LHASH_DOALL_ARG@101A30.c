int __fastcall int_unregister_cb_LHASH_DOALL_ARG(int *a1, _DWORD *a2)
{
  int result; // r0

  while ( 1 )
  {
    result = sk_find(a1[1], (int)a2);
    if ( result < 0 )
    {
      break;
    }

    sk_delete((int *)a1[1], result);
    a1[3] = 0;
  }

  if ( a2 == (_DWORD *)a1[2] )
  {
    result = engine_unlocked_finish(a2, 0);
    a1[2] = 0;
  }

  return result;
}
