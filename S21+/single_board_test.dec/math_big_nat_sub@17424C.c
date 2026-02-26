// math/big.nat.sub
math_big_nat __gostk math_big_nat_sub(math_big_nat z, math_big_nat x, math_big_nat y)
{
  int v3; // r10
  int v4; // r1
  signed __int32 len; // r0
  unsigned __int32 v6; // r1
  unsigned __int32 cap; // r3
  math_big_Word *array; // r4
  unsigned __int32 v9; // r0
  signed __int32 i; // r0
  signed __int32 v11; // r1
  math_big_Word *v12; // r3
  interface__0 et; // [sp+4h] [bp-44h]
  interface__0 eta; // [sp+4h] [bp-44h]
  math_big_Word *v15; // [sp+10h] [bp-38h]
  math_big_Word *v16; // [sp+10h] [bp-38h]
  unsigned __int32 v17; // [sp+20h] [bp-28h]
  unsigned __int32 v18; // [sp+28h] [bp-20h]
  unsigned __int32 v19; // [sp+2Ch] [bp-1Ch]
  unsigned __int32 z_cap_0; // [sp+30h] [bp-18h]
  signed __int32 v21; // [sp+38h] [bp-10h]
  signed __int32 v22; // [sp+3Ch] [bp-Ch]
  math_big_Word *v23; // [sp+44h] [bp-4h]
  math_big_nat result; // [sp+70h] [bp+28h]

  v4 = *(_DWORD *)(v3 + 8);
  len = x.len;
  v6 = y.len;
  if ( x.len < y.len )
  {
    eta._type = (internal_abi_Type *)&RTYPE_string;
    eta.data = &sUnderflow;
    runtime_gopanic(eta);
  }

  if ( !x.len )
  {
    result.array = z.array;
    result.len = 0;
    result.cap = z.cap;
    return result;
  }

  if ( y.len )
  {
    cap = z.cap;
    if ( z.cap < x.len )
    {
      if ( x.len == 1 )
      {
        v15 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
        v6 = y.len;
        cap = 1;
        array = v15;
        len = 1;
      }
      else
      {
        v16 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, x.len, x.len + 4);
        v6 = y.len;
        cap = x.len + 4;
        array = v16;
        len = x.len;
      }
    }
    else
    {
      array = z.array;
    }

    if ( v6 > cap )
    {
      runtime_panicSliceAcap();
    }

    v19 = len;
    z_cap_0 = cap;
    v17 = v6;
    math_big_subVV();
    v9 = v18;
    if ( x.len > y.len )
    {
      if ( y.len > v19 )
      {
        goto LABEL_x52C;
      }

      math_big_subVW();
      v9 = v17;
    }

    if ( !v9 )
    {
      for ( i = v19; i > 0 && !array[i - 1]; --i )
      {
        ;
      }

      if ( i > z_cap_0 )
      {
        runtime_panicSliceAcap();
      }

      result.array = array;
      result.len = i;
      result.cap = z_cap_0;
      return result;
    }

    et._type = (internal_abi_Type *)&RTYPE_string;
    et.data = &sUnderflow;
    runtime_gopanic(et);

LABEL_x52C:
    runtime_panicSliceB();
  }

  v11 = z.cap;
  if ( z.cap < x.len )
  {
    if ( x.len == 1 )
    {
      v12 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
      v11 = 1;
      len = 1;
    }
    else
    {
      v12 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, x.len, x.len + 4);
      v11 = x.len + 4;
      len = x.len;
    }
  }
  else
  {
    v12 = z.array;
  }

  if ( x.array != v12 )
  {
    v23 = v12;
    v22 = v11;
    v21 = len;
    runtime_memmove();
    len = v21;
    v11 = v22;
    v12 = v23;
  }

  result.array = v12;
  result.len = len;
  result.cap = v11;
  return result;
}
