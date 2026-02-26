// math/big.nat.divRecursive
void __gostk math_big_nat_divRecursive(math_big_nat z, math_big_nat u, math_big_nat v)
{
  int v3; // r10
  int v4; // r1
  math_big_nat **v5; // r0
  signed __int32 v6; // r1
  unsigned int v7; // r0
  math_big_nat **v8; // r1
  int i; // r2
  math_big_nat et; // [sp+4h] [bp-4Ch]
  interface__0 len; // [sp+8h] [bp-48h]
  interface__0 lena; // [sp+8h] [bp-48h]
  _slice__ptr_math_big_nat temps; // [sp+30h] [bp-20h]
  int v14; // [sp+40h] [bp-10h]
  unsigned int v15; // [sp+44h] [bp-Ch]
  math_big_nat *tmp; // [sp+48h] [bp-8h]
  math_big_nat **v17; // [sp+4Ch] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v15 = 32 - __clz(v.len);
  tmp = math_big_getNat(3 * v.len);
  v5 = (math_big_nat **)runtime_makeslice((internal_abi_Type *)&RTYPE__ptr_math_big_nat, 2 * v15, 2 * v15);
  v17 = v5;
  v6 = z.len;
  if ( z.len )
  {
    runtime_memclrNoHeapPointers();
    v5 = v17;
    v6 = z.len;
  }

  et.array = z.array;
  *(_QWORD *)&et.len = __PAIR64__(z.cap, v6);
  temps.array = v5;
  temps.len = 2 * v15;
  temps.cap = 2 * v15;
  math_big_nat_divRecursiveStep(et, u, v, 0, tmp, temps);
  v7 = v15;
  v8 = v17;
  for ( i = 0; i < (int)(2 * v7); ++i )
  {
    if ( v8[i] )
    {
      v14 = i;
      len._type = (internal_abi_Type *)&RTYPE__ptr_math_big_nat;
      len.data = v8[i];
      sync__ptr_Pool_Put(&math_big_natPool, len);
      v7 = v15;
      v8 = v17;
      i = v14;
    }
  }

  lena._type = (internal_abi_Type *)&RTYPE__ptr_math_big_nat;
  lena.data = tmp;
  sync__ptr_Pool_Put(&math_big_natPool, lena);
}
