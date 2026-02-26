// runtime.(*addrRanges).findSucc
int __gostk runtime__ptr_addrRanges_findSucc(runtime_addrRanges *a, uintptr addr)
{
  int v2; // r10
  int v3; // r1
  int len; // r1
  runtime_addrRange *array; // r2
  unsigned int v6; // r0
  int v7; // r4
  unsigned int v8; // r6
  uintptr v9; // r5
  bool v10; // cf
  int v11; // r1
  int v12; // r1

  v3 = *(_DWORD *)(v2 + 8);
  len = a->ranges.len;
  array = a->ranges.array;
  v6 = len;
  v7 = 0;
  while ( len - v7 > 8 )
  {
    v8 = (unsigned int)(v7 + len) >> 1;
    if ( v6 <= v8 )
    {
      v12 = a->ranges.len;
      runtime_panicIndex();
    }

    v9 = array[v8].base.a;
    v10 = addr >= v9;
    if ( addr >= v9 )
    {
      if ( addr < array[v8].limit.a )
      {
        return v8 + 1;
      }

      v10 = addr >= v9;
    }

    if ( v10 )
    {
      v7 = v8 + 1;
      v8 = len;
    }

    len = v8;
  }

  while ( v7 < len )
  {
    if ( v7 >= v6 )
    {
      v11 = a->ranges.len;
      runtime_panicIndex();
    }

    if ( addr < array[v7].base.a )
    {
      return v7;
    }

    ++v7;
  }

  return len;
}
