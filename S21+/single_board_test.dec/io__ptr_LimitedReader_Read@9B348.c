// io.(*LimitedReader).Read
retval_9B348 __gostk io__ptr_LimitedReader_Read(io_LimitedReader_0 *l, _slice_uint8 p)
{
  int v2; // r10
  int v3; // r1
  unsigned __int32 N; // r1
  signed __int32 N_high; // r4
  void *data; // [sp+4h] [bp-1Ch]
  retval_9B348 v7; // [sp+14h] [bp-Ch]
  retval_9B348 result; // [sp+34h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  N = l->N;
  N_high = HIDWORD(l->N);
  if ( N_high < 0 || N_high == 0 && N == 0 )
  {
    result.n = 0;
    result.err = io_EOF;
  }
  else
  {
    if ( p.len > N && N_high == p.len >> 31 || N_high < p.len >> 31 )
    {
      if ( N_high )
      {
        runtime_panicExtendSliceAcap();
      }

      if ( p.cap < N )
      {
        runtime_panicSliceAcap();
      }
    }

    data = l->R.data;
    ((void (*)(void))l->R.tab->Fun[0])();
    l->N -= v7.n;
    return v7;
  }

  return result;
}
