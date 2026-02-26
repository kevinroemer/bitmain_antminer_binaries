// math/big.nat.setUint64
math_big_nat __gostk math_big_nat_setUint64(math_big_nat z, uint64 x)
{
  int v2; // r10
  int v3; // r1
  math_big_Word v4; // r0
  math_big_Word v5; // r0
  signed __int32 v6; // r0
  signed __int32 v7; // r1
  math_big_Word *v8; // r2
  signed __int32 cap; // r1
  math_big_Word *array; // r2
  math_big_nat result; // [sp+2Ch] [bp+18h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = HIDWORD(x);
  if ( HIDWORD(x) )
  {
    cap = z.cap;
    if ( z.cap < 2 )
    {
      array = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 2, 6);
      cap = 6;
      v4 = HIDWORD(x);
    }
    else
    {
      array = z.array;
    }

    array[1] = v4;
    *array = x;
    result.array = array;
    result.len = 2;
    result.cap = cap;
  }
  else
  {
    v5 = x;
    if ( (_DWORD)x )
    {
      v7 = z.cap;
      if ( z.cap )
      {
        v8 = z.array;
      }
      else
      {
        v8 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
        v7 = 1;
        v5 = x;
      }

      *v8 = v5;
      v6 = 1;
    }
    else
    {
      v6 = 0;
      v7 = z.cap;
      v8 = z.array;
    }

    result.array = v8;
    result.len = v6;
    result.cap = v7;
  }

  return result;
}
