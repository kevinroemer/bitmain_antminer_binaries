// math/big.nat.itoa
_slice_uint8 __gostk math_big_nat_itoa(math_big_nat x, bool neg, int base)
{
  int v3; // r10
  int v4; // r1
  math_big_Word v5; // r4
  unsigned int v6; // r4
  int v7; // r0
  int cap; // r1
  unsigned int v9; // r3
  int v10; // r4
  math_big_Word v11; // r6
  int v12; // r4
  unsigned int v13; // r1
  unsigned int v14; // r0
  signed __int32 v15; // r8
  unsigned int v16; // r9
  unsigned int v17; // r4
  unsigned int v18; // r0
  int v19; // r2
  math_big_divisor *array; // r0
  int len; // r1
  int v22; // r2
  signed __int32 v23; // r4
  math_big_Word *v24; // r5
  signed __int32 v25; // r6
  _BYTE *v26; // r1
  unsigned int i; // r2
  bool v28; // zf
  signed __int32 v29; // r0
  unsigned int v30; // r12
  int v31; // r1
  math_big_Word v32; // r12
  unsigned int v33; // r6
  char v34; // r6
  unsigned int v35; // r9
  unsigned int v36; // r3
  math_big_nat xa; // [sp+4h] [bp-68h]
  interface__0 xb; // [sp+4h] [bp-68h]
  uint8 *x_4; // [sp+8h] [bp-64h]
  _BYTE *cap_4; // [sp+10h] [bp-5Ch]
  math_big_Word *cap_4a; // [sp+10h] [bp-5Ch]
  _slice_uint8 cap_4b; // [sp+10h] [bp-5Ch]
  _slice_math_big_divisor v43; // [sp+14h] [bp-58h]
  _slice_math_big_divisor v44; // [sp+28h] [bp-44h]
  int ndigits; // [sp+48h] [bp-24h]
  unsigned int s_len; // [sp+4Ch] [bp-20h]
  unsigned int bb; // [sp+50h] [bp-1Ch]
  int v48; // [sp+5Ch] [bp-10h] BYREF
  math_big_Word *v49; // [sp+60h] [bp-Ch]
  math_big_divisor *table_array; // [sp+64h] [bp-8h]
  _BYTE *v51; // [sp+68h] [bp-4h]
  _slice_uint8 result; // [sp+84h] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( (unsigned int)(base - 2) > 60 )
  {
    xb._type = (internal_abi_Type *)&RTYPE_string;
    xb.data = &sInvalidBase;
    runtime_gopanic(xb);
  }

  if ( x.len )
  {
    v5 = x.array[x.len - 1] | (x.array[x.len - 1] >> 1);
    v6 = v5 | (v5 >> 2) | ((v5 | (v5 >> 2)) >> 4);
    v7 = (int)((double)(int)(32 - __clz(v6 | (v6 >> 8) | ((v6 | (v6 >> 8)) >> 16)) + 32 * (x.len - 1))
             / math_log2((double)base));
    cap = v7 + 1;
    if ( neg )
    {
      cap = v7 + 2;
    }

    s_len = cap;
    cap_4 = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, cap, cap);
    if ( base == (-base & base) )
    {
      v9 = __clz(__rbit32(base));
      v10 = 1 << v9;
      v11 = *x.array;
      if ( v9 >= 256 )
      {
        v10 = 0;
      }

      v12 = v10 - 1;
      v13 = s_len;
      v14 = s_len;
      v15 = 1;
      v16 = 32;
      while ( x.len > v15 )
      {
        while ( v16 >= v9 )
        {
          if ( (v11 & v12) >= 62 )
          {
            runtime_panicIndexU();
          }

          if ( s_len <= v13 - 1 )
          {
            runtime_panicIndex();
          }

          cap_4[v13 - 1] = a0123456789abcd_4[v11 & v12];
          v11 >>= v9;
          if ( v9 >= 256 )
          {
            v11 = 0;
          }

          v16 -= v9;
          --v13;
        }

        if ( v16 )
        {
          v32 = x.array[v15] << v16;
          if ( v16 >= 256 )
          {
            v32 = 0;
          }

          v33 = (v11 | v32) & v12;
          if ( v33 >= 62 )
          {
            runtime_panicIndexU();
          }

          v30 = v13 - 1;
          v34 = a0123456789abcd_4[v33];
          if ( s_len <= v13 - 1 )
          {
            runtime_panicIndex();
          }

          cap_4[v30] = v34;
          v35 = v9 - v16;
          v11 = x.array[v15] >> v35;
          v31 = 32 - v35;
          if ( v35 >= 256 )
          {
            v11 = 0;
          }
        }
        else
        {
          v11 = x.array[v15];
          v30 = v13;
          v31 = 32;
        }

        ++v15;
        v16 = v31;
        v13 = v30;
      }

      while ( v11 )
      {
        if ( (v11 & v12) >= 62 )
        {
          runtime_panicIndexU();
        }

        if ( s_len <= v13 - 1 )
        {
          runtime_panicIndex();
        }

        cap_4[v13 - 1] = a0123456789abcd_4[v11 & v12];
        v11 >>= v9;
        if ( v9 >= 256 )
        {
          v11 = 0;
        }

        --v13;
      }

      v28 = !neg;
      v36 = v13;
      v26 = cap_4;
      i = v36;
    }
    else
    {
      v51 = cap_4;
      v17 = base;
      runtime_udiv();
      v19 = 1;
      while ( v18 >= v17 )
      {
        v17 *= base;
        ++v19;
      }

      bb = v17;
      ndigits = v19;
      v43 = math_big_divisors(x.len, base, v19, v17);
      array = v43.array;
      table_array = v43.array;
      len = v43.len;
      v22 = v43.cap;
      if ( x.len == 1 )
      {
        v48 = 0;
        v23 = 1;
        v24 = (math_big_Word *)&v48;
        v25 = 1;
      }
      else
      {
        cap_4a = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, x.len, x.len + 4);
        len = v43.len;
        v22 = v43.cap;
        v23 = x.len;
        v24 = cap_4a;
        v25 = x.len + 4;
        array = table_array;
      }

      if ( x.array != v24 )
      {
        v49 = v24;
        runtime_memmove();
        array = table_array;
        len = v43.len;
        v22 = v43.cap;
        v24 = v49;
      }

      xa.array = v24;
      *(_QWORD *)&xa.len = __PAIR64__(v25, v23);
      *(_QWORD *)&cap_4b.array = __PAIR64__(s_len, (unsigned int)v51);
      cap_4b.cap = s_len;
      v44.array = array;
      *(_QWORD *)&v44.len = __PAIR64__(v22, len);
      math_big_nat_convertWords(xa, cap_4b, base, ndigits, bb, v44);
      v14 = s_len;
      v26 = v51;
      for ( i = 0; ; ++i )
      {
        if ( i >= s_len )
        {
          runtime_panicIndex();
        }

        if ( v51[i] != 48 )
        {
          break;
        }
      }

      v28 = !neg;
    }

    if ( !v28 )
    {
      if ( v14 <= --i )
      {
        runtime_panicIndex();
      }

      v26[i] = 45;
    }

    if ( i > v14 )
    {
      runtime_panicSliceB();
    }

    v29 = v14 - i;
    result.array = &v26[i & (-v29 >> 31)];
    result.len = v29;
    result.cap = v29;
  }
  else
  {
    x_4 = (uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE__1_uint8);
    *x_4 = 48;
    result.array = x_4;
    result.len = 1;
    result.cap = 1;
  }

  return result;
}
