// math/big.getNat
math_big_nat *__gostk math_big_getNat(int n)
{
  math_big_Word **v1; // r8
  int v2; // r10
  int v3; // r1
  math_big_nat *p_math_big_nat; // r3
  int cap; // r2
  signed __int32 v6; // r1
  math_big_Word *array; // r4
  int v8; // r0
  interface__0 len; // [sp+8h] [bp-14h]
  math_big_nat *z; // [sp+18h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  len = sync__ptr_Pool_Get(&math_big_natPool);
  if ( len._type )
  {
    if ( len._type != &RTYPE__ptr_math_big_nat )
    {
      runtime_panicdottypeE(
        len._type,
        (internal_abi_Type *)&RTYPE__ptr_math_big_nat,
        (internal_abi_Type *)&RTYPE_interface_);
    }

    p_math_big_nat = (math_big_nat *)len.data;
  }
  else
  {
    p_math_big_nat = nullptr;
  }

  if ( !p_math_big_nat )
  {
    p_math_big_nat = (math_big_nat *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_nat);
  }

  cap = p_math_big_nat->cap;
  v6 = n;
  if ( n > cap )
  {
    z = p_math_big_nat;
    if ( n == 1 )
    {
      array = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
      v8 = 1;
      p_math_big_nat = z;
      v6 = 1;
      cap = 1;
    }
    else
    {
      array = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, n, n + 4);
      v8 = n;
      p_math_big_nat = z;
      v6 = n;
      cap = n + 4;
    }
  }
  else
  {
    if ( n > (unsigned int)cap )
    {
      runtime_panicSliceAcap();
    }

    array = p_math_big_nat->array;
    v8 = n;
  }

  p_math_big_nat->len = v6;
  p_math_big_nat->cap = cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v1 = array;
    v1[1] = p_math_big_nat->array;
  }

  p_math_big_nat->array = array;
  if ( v8 > 0 )
  {
    if ( !v6 )
    {
      runtime_panicIndex();
    }

    *array = 1043915;
  }

  return p_math_big_nat;
}
