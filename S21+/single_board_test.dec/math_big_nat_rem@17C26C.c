// math/big.nat.rem
math_big_nat __gostk math_big_nat_rem(math_big_nat z, math_big_nat u, math_big_nat v)
{
  math_big_Word **v3; // r8
  int v4; // r10
  int v5; // r1
  math_big_Word *array; // r3
  signed __int32 len; // r0
  signed __int32 cap; // r2
  math_big_Word *v9; // r2
  interface__0 x; // [sp+8h] [bp-54h]
  math_big_nat z2; // [sp+10h] [bp-4Ch]
  retval_17C418 v12; // [sp+34h] [bp-28h]
  signed __int32 z_cap_0; // [sp+4Ch] [bp-10h]
  signed __int32 z_len_0; // [sp+50h] [bp-Ch]
  math_big_nat *qp; // [sp+54h] [bp-8h]
  math_big_Word *z_array_0; // [sp+58h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( z.cap )
  {
    if ( u.cap )
    {
      array = z.array;
      if ( &u.array[u.cap - 1] == &z.array[z.cap - 1] )
      {
        len = 0;
        cap = 0;
        array = nullptr;
      }
      else
      {
        len = z.len;
        cap = z.cap;
      }
    }
    else
    {
      len = z.len;
      cap = z.cap;
      array = z.array;
    }
  }
  else
  {
    len = z.len;
    cap = 0;
    array = z.array;
  }

  z_array_0 = array;
  z_len_0 = len;
  z_cap_0 = cap;
  qp = math_big_getNat(0);
  z2.array = z_array_0;
  *(_QWORD *)&z2.len = __PAIR64__(z_cap_0, z_len_0);
  v12 = math_big_nat_div(*qp, z2, u, v);
  v9 = v12.q.array;
  qp->len = v12.q.len;
  qp->cap = v12.q.cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v3 = v9;
    v3[1] = qp->array;
  }

  qp->array = v9;
  x._type = (internal_abi_Type *)&RTYPE__ptr_math_big_nat;
  x.data = qp;
  sync__ptr_Pool_Put(&math_big_natPool, x);
  return v12.r;
}
