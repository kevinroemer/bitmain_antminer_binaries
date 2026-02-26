// math/big.divisors
_slice_math_big_divisor __gostk math_big_divisors(int m, unsigned int b, int ndigits, unsigned int bb)
{
  math_big_Word **v4; // r8
  int v5; // r10
  int v6; // r1
  int v7; // r0
  int j; // r2
  unsigned int v9; // r1
  math_big_divisor *table; // r0
  int v11; // r2
  int k; // r3
  bool v13; // zf
  math_big_Word *v14; // r2
  math_big_divisor *v15; // r3
  int v16; // r0
  math_big_divisor *v17; // r1
  math_big_divisor *v18; // r3
  math_big_Word *v19; // r2
  int v20; // r2
  int v21; // r4
  int v22; // r5
  unsigned int v23; // r6
  int v24; // r1
  unsigned int v25; // r2
  unsigned int v26; // r2
  unsigned int v27; // r1
  math_big_divisor *v28; // r0
  int cap; // r1
  int v30; // r2
  math_big_divisor *v31; // r3
  math_big_Word *array; // r4
  int v33; // r5
  math_big_Word **v34; // r1
  math_big_nat z; // [sp+4h] [bp-68h] BYREF
  unsigned int x; // [sp+10h] [bp-5Ch]
  __int128 v37; // [sp+18h] [bp-54h]
  int v38; // [sp+34h] [bp-38h]
  int v39; // [sp+38h] [bp-34h]
  int v40; // [sp+3Ch] [bp-30h]
  int len; // [sp+40h] [bp-2Ch]
  int table_len; // [sp+48h] [bp-24h]
  int i; // [sp+4Ch] [bp-20h]
  int v44; // [sp+50h] [bp-1Ch]
  math_big_divisor *v45; // [sp+5Ch] [bp-10h]
  math_big_nat *p_bbb; // [sp+64h] [bp-8h]
  math_big_divisor *v47; // [sp+68h] [bp-4h]
  _slice_math_big_divisor result; // [sp+80h] [bp+14h]

  v6 = *(_DWORD *)(v5 + 8);
  v7 = math_big_leafSize;
  if ( math_big_leafSize && m > math_big_leafSize )
  {
    for ( j = 1; v7 < m >> 1 && j < 64; ++j )
    {
      v7 *= 2;
    }

    table_len = j;
    if ( b == 10 )
    {
      sync__ptr_Mutex_Lock(&math_big_cacheBase10.Mutex);
      v9 = table_len;
      if ( (unsigned int)table_len > 64 )
      {
        runtime_panicSliceAlen();
      }

      table = math_big_cacheBase10.table;
      v11 = 64;
    }
    else
    {
      table = (math_big_divisor *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_divisor, j, j);
      v9 = table_len;
      v11 = table_len;
    }

    if ( v9 < v9 - 1 )
    {
      runtime_panicIndex();
    }

    v40 = v11;
    v45 = table;
    if ( table[v9 - 1].ndigits )
    {
      v13 = b == 10;
    }
    else
    {
      for ( k = 0; k < (int)v9; ++k )
      {
        if ( !table[k].ndigits )
        {
          i = k;
          v47 = &table[k];
          v44 = 5 * k;
          if ( k )
          {
            p_bbb = &table[k - 1].bbb;
            memset(&z, 0, sizeof(z));
            *(math_big_nat *)((char *)&v37 + 4) = math_big_nat_sqr(z, *p_bbb);
            v19 = (math_big_Word *)DWORD1(v37);
            v18 = v47;
            *(_QWORD *)&v47->bbb.len = *((_QWORD *)&v37 + 1);
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *v4 = v19;
              v16 = v44;
              v17 = v45;
              v4[1] = v45[v44 / 5u].bbb.array;
            }
            else
            {
              v16 = v44;
              v17 = v45;
            }

            *((_DWORD *)&v17->bbb.array + v16) = v19;
            v18->ndigits = 2 * p_bbb[1].len;
          }
          else
          {
            memset(&z, 0, sizeof(z));
            *(math_big_nat *)&v37 = math_big_nat_expWW(z, bb, math_big_leafSize);
            v14 = (math_big_Word *)v37;
            v15 = v45;
            *(_QWORD *)&v45->bbb.len = *(_QWORD *)((char *)&v37 + 4);
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *v4 = v14;
              v4[1] = v15->bbb.array;
            }

            v15->bbb.array = v14;
            v15->ndigits = ndigits * math_big_leafSize;
            v16 = v44;
            v17 = v15;
            v18 = v47;
          }

          v20 = v18->bbb.len;
          v21 = *((_DWORD *)&v17->bbb.array + v16);
          if ( v20 > 0 )
          {
            v39 = v18->bbb.len;
            if ( v20 == 1 )
            {
              x = (unsigned int)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
              v22 = 1;
            }
            else
            {
              x = (unsigned int)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, v20, v20 + 4);
              v22 = v39;
            }

            v23 = x;
          }
          else
          {
            v22 = 0;
            v23 = 0;
          }

          len = v22;
          if ( v23 != v21 )
          {
            runtime_memmove();
          }

          while ( 1 )
          {
            math_big_mulAddVWW();
            if ( HIDWORD(v37) )
            {
              break;
            }

            v28 = v47;
            cap = v47->bbb.cap;
            v30 = v44;
            v31 = v45;
            array = v45[v44 / 5u].bbb.array;
            v33 = len;
            if ( len > cap )
            {
              if ( len == 1 )
              {
                array = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
                v28 = v47;
                v30 = v44;
                v31 = v45;
                v33 = 1;
                cap = 1;
              }
              else
              {
                array = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, len, len + 4);
                v28 = v47;
                v30 = v44;
                v31 = v45;
                v33 = len;
                cap = len + 4;
              }
            }

            v4 = (math_big_Word **)v23;
            if ( array != (math_big_Word *)v23 )
            {
              v38 = cap;
              runtime_memmove();
              v28 = v47;
              cap = v38;
              v30 = v44;
              v31 = v45;
              v4 = (math_big_Word **)v23;
            }

            v28->bbb.len = v33;
            v28->bbb.cap = cap;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *v4 = array;
              v4[1] = *(&v31->bbb.array + v30);
              v4 = v34;
            }

            *((_DWORD *)&v31->bbb.array + v30) = array;
            ++v28->ndigits;
          }

          v24 = v47->bbb.len - 1;
          if ( v24 < 0 )
          {
            v27 = 0;
          }
          else
          {
            v25 = v45[v44 / 5u].bbb.array[v24] | (v45[v44 / 5u].bbb.array[v24] >> 1);
            v26 = v25 | (v25 >> 2) | ((v25 | (v25 >> 2)) >> 4);
            v27 = 32 - __clz(v26 | (v26 >> 8) | ((v26 | (v26 >> 8)) >> 16)) + 32 * v24;
          }

          v47->nbits = v27;
          table = v45;
          v9 = table_len;
          v11 = v40;
          k = i;
        }
      }

      v13 = b == 10;
    }

    if ( v13 )
    {
      sync__ptr_Mutex_Unlock(&math_big_cacheBase10.Mutex);
      table = v45;
      v9 = table_len;
      v11 = v40;
    }

    result.array = table;
    result.len = v9;
    result.cap = v11;
  }
  else
  {
    result.array = nullptr;
    result.len = 0;
    result.cap = 0;
  }

  return result;
}
