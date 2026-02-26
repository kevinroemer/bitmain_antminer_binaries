// math/big.nat.expNNMontgomeryEven
// local variable allocation has failed, the output may be wrong!
math_big_nat __gostk math_big_nat_expNNMontgomeryEven(math_big_nat z, math_big_nat x, math_big_nat y, math_big_nat m)
{
  int v4; // r10
  int v5; // r1
  unsigned __int32 i; // r0
  uint v7; // r0
  signed __int32 len; // r0
  math_big_Word *array; // r1
  signed __int32 cap; // r2
  signed __int32 v11; // r3
  signed __int32 v12; // r4
  math_big_Word *v13; // r5
  signed __int32 v14; // r6
  math_big_Word v15; // r2
  math_big_Word v16; // r0
  unsigned int v17; // r3
  math_big_nat za; // [sp+4h] [bp-B4h] BYREF
  math_big_nat xa; // [sp+10h] [bp-A8h]
  _BYTE s[28]; // [sp+1Ch] [bp-9Ch]
  math_big_nat ya; // [sp+38h] [bp-80h]
  uint n; // [sp+48h] [bp-70h]
  __int64 v23; // [sp+4Ch] [bp-6Ch]
  __int64 v24; // [sp+54h] [bp-64h]
  unsigned __int64 v25; // [sp+5Ch] [bp-5Ch] OVERLAPPED
  __int64 v26; // [sp+64h] [bp-54h]
  __int64 v27; // [sp+6Ch] [bp-4Ch]
  math_big_nat v28; // [sp+74h] [bp-44h]
  math_big_Word *m2_array; // [sp+80h] [bp-38h]
  math_big_Word *m1_array; // [sp+84h] [bp-34h]
  math_big_Int v31; // [sp+88h] [bp-30h] BYREF
  math_big_Int g; // [sp+98h] [bp-20h] BYREF
  math_big_Int v33; // [sp+A8h] [bp-10h] BYREF

  v5 = *(_DWORD *)(v4 + 8);
  if ( m.len )
  {
    for ( i = 0; ; ++i )
    {
      if ( m.len <= i )
      {
        runtime_panicIndexU();
      }

      v17 = m.array[i];
      if ( v17 )
      {
        break;
      }
    }

    v7 = __clz(__rbit32(v17)) + 32 * i;
  }
  else
  {
    v7 = 0;
  }

  n = v7;
  memset(&za, 0, sizeof(za));
  *(math_big_nat *)&s[4] = math_big_nat_shl(za, math_big_natOne, v7);
  m1_array = *(math_big_Word **)&s[4];
  v27 = *(_QWORD *)&s[8];
  memset(&za, 0, sizeof(za));
  *(math_big_nat *)&s[4] = math_big_nat_shr(za, m, n);
  m2_array = *(math_big_Word **)&s[4];
  v26 = *(_QWORD *)&s[8];
  memset(&za, 0, sizeof(za));
  *(_DWORD *)&s[12] = m1_array;
  *(_QWORD *)&s[16] = v27;
  ya = math_big_nat_expNN(za, x, y, *(math_big_nat *)&s[12], 0);
  v28.len = (signed __int32)ya.array;
  v24 = *(_QWORD *)&ya.len;
  memset(&za, 0, sizeof(za));
  *(_DWORD *)&s[12] = m2_array;
  *(_QWORD *)&s[16] = v26;
  ya = math_big_nat_expNN(za, x, y, *(math_big_nat *)&s[12], 0);
  len = ya.len;
  v23 = *(_QWORD *)&ya.len;
  array = ya.array;
  cap = ya.cap;
  v11 = z.cap;
  if ( z.cap < ya.len )
  {
    if ( ya.len == 1 )
    {
      xa.array = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
      array = ya.array;
      cap = HIDWORD(v23);
      v12 = v23;
      v13 = xa.array;
      v11 = 1;
      len = 1;
    }
    else
    {
      xa.array = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, ya.len, ya.len + 4);
      array = ya.array;
      cap = ya.cap;
      v12 = ya.len;
      v13 = xa.array;
      v11 = ya.len + 4;
      len = ya.len;
    }
  }
  else
  {
    v12 = ya.len;
    v13 = z.array;
  }

  v14 = v12;
  v25 = __PAIR64__(v11, len);
  if ( v13 != array )
  {
    runtime_memmove();
    array = ya.array;
    cap = ya.cap;
    v14 = ya.len;
  }

  za.array = (math_big_Word *)v28.len;
  *(_QWORD *)&za.len = v24;
  xa.array = (math_big_Word *)v28.len;
  *(_QWORD *)&xa.len = v24;
  *(_DWORD *)s = array;
  *(_QWORD *)&s[4] = __PAIR64__(cap, v14);
  *(math_big_nat *)&s[16] = math_big_nat_subMod2N(za, xa, *(math_big_nat *)s, n);
  v28.len = *(_DWORD *)&s[16];
  v24 = *(_QWORD *)&s[20];
  v33.neg = 0;
  memset(&v33.abs, 0, sizeof(v33.abs));
  g.neg = 0;
  *(_QWORD *)&g.abs.len = v26;
  g.abs.array = m2_array;
  v31.neg = 0;
  *(_QWORD *)&v31.abs.len = v27;
  v31.abs.array = m1_array;
  xa.array = (math_big_Word *)math_big__ptr_Int_ModInverse(&v33, &g, &v31);
  v15 = xa.array[2];
  v16 = xa.array[3];
  *(_DWORD *)s = xa.array[1];
  *(_QWORD *)&s[4] = __PAIR64__(v16, v15);
  xa = math_big_nat_mul(ya, *(math_big_nat *)&s[16], *(math_big_nat *)s);
  xa = math_big_nat_trunc(xa, xa, n);
  *(_DWORD *)s = m2_array;
  *(_QWORD *)&s[4] = v26;
  *(math_big_nat *)&s[12] = math_big_nat_mul(*(math_big_nat *)&s[16], xa, *(math_big_nat *)s);
  za.array = v13;
  *(_QWORD *)&za.len = v25;
  xa.array = v13;
  *(_QWORD *)&xa.len = v25;
  *(_DWORD *)s = *(_DWORD *)&s[12];
  *(_QWORD *)&s[4] = *(_QWORD *)&s[16];
  return math_big_nat_add(za, xa, *(math_big_nat *)s);
}
