// math/big.(*Int).scan
retval_173B8C __gostk math_big__ptr_Int_scan(math_big_Int *z, io_ByteScanner_0 r, int base)
{
  math_big_Word **v3; // r8
  int v4; // r10
  int v5; // r1
  signed __int32 len; // r0
  math_big_Word *array; // r2
  int b; // r3
  retval_173CD4 v9; // [sp+Ch] [bp-34h]
  retval_17A984 v10; // [sp+20h] [bp-20h]
  bool neg; // [sp+3Fh] [bp-1h]
  retval_173B8C result; // [sp+54h] [bp+14h]

  v5 = *(_DWORD *)(v4 + 8);
  v9 = math_big_scanSign(r);
  if ( v9.err.tab )
  {
    result._r0 = nullptr;
    result._r1 = 0;
    result._r2 = v9.err;
  }
  else
  {
    neg = v9.neg;
    v10 = math_big_nat_scan(z->abs, r, base, 0);
    len = v10.res.len;
    array = v10.res.array;
    b = v10.b;
    z->abs.len = v10.res.len;
    z->abs.cap = v10.res.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v3 = array;
      v3[1] = z->abs.array;
    }

    z->abs.array = array;
    if ( v10.err.tab )
    {
      result._r0 = nullptr;
      result._r1 = b;
      result._r2 = v10.err;
    }
    else
    {
      z->neg = len != 0 && neg;
      result._r0 = z;
      result._r1 = b;
      result._r2.tab = nullptr;
      result._r2.data = nullptr;
    }
  }

  return result;
}
