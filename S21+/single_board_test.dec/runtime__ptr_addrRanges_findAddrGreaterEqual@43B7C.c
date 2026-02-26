// runtime.(*addrRanges).findAddrGreaterEqual
retval_43B7C __gostk runtime__ptr_addrRanges_findAddrGreaterEqual(runtime_addrRanges *a, uintptr addr)
{
  int v2; // r10
  int v3; // r1
  unsigned int len; // r1
  int v5; // r3
  uintptr v6; // r4
  runtime_addrRange *v7; // r3
  int Succ; // [sp+Ch] [bp-4h]
  retval_43B7C result; // [sp+1Ch] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  Succ = runtime__ptr_addrRanges_findSucc(a, addr);
  if ( Succ )
  {
    len = a->ranges.len;
    v5 = Succ - 1;
    if ( len <= Succ - 1 )
    {
      runtime_panicIndex();
    }

    v6 = a->ranges.array[v5].base.a;
    v7 = &a->ranges.array[v5];
    if ( addr < v6 || addr >= v7->limit.a )
    {
      if ( (int)len <= Succ )
      {
        result._r0 = 0;
        result._r1 = 0;
      }
      else
      {
        if ( len <= Succ )
        {
          runtime_panicIndex();
        }

        result._r0 = a->ranges.array[Succ].base.a;
        result._r1 = 1;
      }
    }
    else
    {
      result._r0 = addr;
      result._r1 = 1;
    }
  }
  else
  {
    if ( !a->ranges.len )
    {
      runtime_panicIndex();
    }

    result._r0 = a->ranges.array->base.a;
    result._r1 = 1;
  }

  return result;
}
