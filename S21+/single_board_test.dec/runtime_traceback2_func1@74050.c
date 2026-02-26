// runtime.traceback2.func1
retval_74050 __gostk runtime_traceback2_func1()
{
  int v0; // r7
  int *v1; // r0
  _DWORD *v2; // r2
  _DWORD *v3; // r3
  retval_74050 result; // [sp+4h] [bp+4h]

  v1 = *(int **)(v0 + 4);
  v2 = *(_DWORD **)(v0 + 8);
  if ( *v1 || *v2 )
  {
    v3 = *(_DWORD **)(v0 + 16);
    ++**(_DWORD **)(v0 + 12);
    ++*v3;
    if ( *v1 <= 0 )
    {
      --*v2;
      result.pr = 1;
    }
    else
    {
      --*v1;
      result.pr = 0;
    }

    result.stop = 0;
  }
  else
  {
    result.pr = 0;
    result.stop = 1;
  }

  return result;
}
