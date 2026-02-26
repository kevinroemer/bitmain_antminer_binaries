// strconv.ryuDigits
void __gostk strconv_ryuDigits(strconv_decimalSlice *d, uint64 lower, uint64 central, uint64 upper, bool c0, bool cup)
{
  uint8 **v6; // r8
  int v7; // r10
  int v8; // r1
  retval_B0C4C v9; // kr00_8
  retval_B0C4C v10; // r0
  strconv_decimalSlice *v11; // r3
  uint32 v12; // r4
  uint32 r0; // r1
  bool v14; // r3
  bool v15; // r2
  strconv_decimalSlice *v16; // r2
  int nd; // r3
  int v18; // r0
  int v19; // r3
  signed __int32 v20; // r3
  signed __int32 cap; // r4
  uint8 *v22; // r5
  uint8 *v23; // r4
  unsigned int v24; // r6
  unsigned int v25; // r4
  unsigned __int32 v26; // r4
  uint8 *array; // r5
  signed __int32 v28; // r6
  uint8 *v29; // r5
  signed __int32 v30; // r1
  signed __int32 len; // r1
  retval_B0C4C centralb; // [sp+Ch] [bp-20h]
  retval_B0C4C centrala; // [sp+Ch] [bp-20h]
  uint32 v; // [sp+1Ch] [bp-10h]
  uint32 clo; // [sp+28h] [bp-4h]

  v8 = *(_DWORD *)(v7 + 8);
  v9 = strconv_divmod1e9(lower);
  centralb = strconv_divmod1e9(central);
  clo = centralb._r1;
  v = centralb._r0;
  centrala = strconv_divmod1e9(upper);
  v10 = centrala;
  if ( centrala._r0 )
  {
    if ( centrala._r0 > v9._r0 )
    {
      if ( v9._r1 )
      {
        r0 = v9._r0 + 1;
      }
      else
      {
        r0 = v9._r0;
      }

      v14 = c0 && clo == 0;
      v15 = clo > 500000000 || clo == 500000000 && cup;
      strconv_ryuDigits32(d, r0, v, centrala._r0, v14, v15, 8);
      d->dp += 9;
    }
    else
    {
      v11 = d;
      d->nd = 0;
      v12 = v;
      v10._r0 = 9;
      while ( v12 )
      {
        v24 = v12 / 10;
        --v10._r0;
        v25 = v12 % 10;
        if ( d->d.len <= v10._r0 )
        {
          len = d->d.len;
          runtime_panicIndexU();
        }

        v6 = (uint8 **)(v25 + 48);
        d->d.array[v10._r0] = v25 + 48;
        v12 = v24;
      }

      v26 = d->d.len;
      if ( v10._r0 > v26 )
      {
        v30 = d->d.len;
        runtime_panicSliceBU();
      }

      array = d->d.array;
      v28 = d->d.cap - v10._r0;
      d->d.len = v26 - v10._r0;
      d->d.cap = v28;
      v29 = &array[v10._r0 & (-v28 >> 31)];
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v6 = v29;
        v6[1] = v11->d.array;
      }

      v11->d.array = v29;
      v11->nd = 9 - v10._r0;
      strconv_ryuDigits32(v11, v9._r1, clo, v10._r1, c0, cup, 17 - v10._r0);
    }
  }
  else
  {
    strconv_ryuDigits32(d, v9._r1, clo, centrala._r1, c0, cup, 8);
  }

  v16 = d;
  while ( 1 )
  {
    nd = d->nd;
    if ( nd <= 0 )
    {
      break;
    }

    v18 = nd - 1;
    if ( d->d.len <= (unsigned int)(nd - 1) )
    {
      runtime_panicIndex();
    }

    if ( d->d.array[v18] != 48 )
    {
      break;
    }

    d->nd = v18;
  }

  while ( 1 )
  {
    v19 = v16->nd;
    if ( v19 <= 0 )
    {
      break;
    }

    if ( !v16->d.len )
    {
      runtime_panicIndex();
    }

    if ( *v16->d.array != 48 )
    {
      break;
    }

    v16->nd = v19 - 1;
    --v16->dp;
    v20 = v16->d.len;
    if ( !v20 )
    {
      runtime_panicSliceB();
    }

    cap = v16->d.cap;
    v22 = v16->d.array;
    v16->d.len = v20 - 1;
    v16->d.cap = cap - 1;
    v23 = &v22[((1 - cap) >> 31) & 1];
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v6 = v23;
      v6[1] = v16->d.array;
    }

    v16->d.array = v23;
  }
}
