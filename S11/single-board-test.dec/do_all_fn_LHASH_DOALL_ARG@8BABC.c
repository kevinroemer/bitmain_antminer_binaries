_DWORD *__fastcall do_all_fn_LHASH_DOALL_ARG(_DWORD *result, _DWORD *a2)
{
  int (*v2)(void); // r3
  int v3; // r1

  if ( *result == *a2 )
  {
    v2 = (int (*)(void))a2[1];
    v3 = a2[2];
    return (_DWORD *)v2();
  }

  return result;
}
