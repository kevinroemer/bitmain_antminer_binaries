int *__fastcall CRYPTO_THREADID_current(_BYTE *a1)
{
  int *result; // r0

  if ( threadid_callback )
  {
    return (int *)threadid_callback();
  }

  if ( id_callback )
  {
    result = (int *)((int (*)(void))id_callback)();
    *a1 = 0;
    a1[1] = 0;
    a1[2] = 0;
    a1[3] = 0;
    a1[4] = 0;
    a1[5] = 0;
    a1[6] = 0;
    a1[7] = 0;
  }
  else
  {
    result = _errno_location();
    a1[3] = 0;
    a1[4] = 0;
    a1[5] = 0;
    a1[6] = 0;
    a1[7] = 0;
    *(_DWORD *)a1 = result;
  }

  *((_DWORD *)a1 + 1) = result;
  return result;
}
