// runtime.(*pallocData).findScavengeCandidate
retval_34F50 __gostk runtime__ptr_pallocData_findScavengeCandidate(
        runtime_pallocData *m,
        uint searchIdx,
        uintptr minimum,
        uintptr max)
{
  int v4; // r10
  int v5; // r1
  uintptr v6; // r2
  uint v7; // r0
  signed int v8; // r3
  runtime_pallocData *v9; // r4
  bool v10; // nf
  int v11; // r11
  int v12; // r11
  unsigned int v13; // r2
  int v14; // r3
  int v15; // r1
  int v16; // r5
  unsigned int v17; // r0
  uintptr v18; // r7
  int v19; // r0
  unsigned int v20; // r0
  unsigned int v21; // r2
  int v22; // r3
  uint64 *v23; // r4
  uint v24; // r5
  runtime_pallocData *v25; // r6
  uint v26; // r0
  uintptr v27; // r3
  uintptr v28; // r4
  unsigned int v29; // r1
  uint v30; // r2
  uint64 v; // [sp+4h] [bp-2Ch]
  uint64 va; // [sp+4h] [bp-2Ch]
  uint64 vb; // [sp+4h] [bp-2Ch]
  uint64 vc; // [sp+4h] [bp-2Ch]
  uint64 v35; // [sp+10h] [bp-20h]
  uint64 v36; // [sp+10h] [bp-20h]
  uint64 v37; // [sp+10h] [bp-20h]
  uint run; // [sp+18h] [bp-18h]
  int j; // [sp+1Ch] [bp-14h]
  int i; // [sp+20h] [bp-10h]
  int v41; // [sp+24h] [bp-Ch]
  uintptr max_0; // [sp+28h] [bp-8h]
  uint64 *scavenged; // [sp+2Ch] [bp-4h]
  retval_34F50 result; // [sp+44h] [bp+14h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = minimum;
  if ( ((minimum - 1) & minimum) != 0 || !minimum )
  {
LABEL_x534C:
    runtime_printlock();
    LODWORD(vb) = "runtime: min = ";
    HIDWORD(vb) = 15;
    runtime_printstring((string)vb);
    runtime_printuint(minimum);
    runtime_printnl();
    runtime_printunlock();
    LODWORD(vc) = "min must be a non-zero power of 2";
    HIDWORD(vc) = 33;
    runtime_throw((string)vc);
  }

  if ( minimum > 64 )
  {
    runtime_printlock();
    LODWORD(v) = "runtime: min = ";
    HIDWORD(v) = 15;
    runtime_printstring((string)v);
    runtime_printuint(minimum);
    runtime_printnl();
    runtime_printunlock();
    LODWORD(va) = "min too large";
    HIDWORD(va) = 13;
    runtime_throw((string)va);
    goto LABEL_x534C;
  }

  v7 = minimum;
  if ( max )
  {
    v6 = -minimum & (max + minimum - 1);
  }

  max_0 = v6;
  v8 = searchIdx >> 6;
  v9 = m;
  while ( 1 )
  {
    i = v8;
    v10 = v8 < 0;
    if ( v8 < 0 )
    {
      break;
    }

    if ( (unsigned int)v8 >= 8 )
    {
      runtime_panicIndex();
    }

    v11 = SLOBYTE(v9->pallocBits[0]);
    v35 = runtime_fillAligned(v9->pallocBits[v8] | v9->scavenged[v8], v7);
    if ( HIDWORD(v35) != -1 || (_DWORD)v35 != -1 )
    {
      v10 = i < 0;
      v7 = minimum;
      v8 = i;
      v9 = m;
      break;
    }

    v8 = i - 1;
    v9 = m;
    v7 = minimum;
  }

  if ( v10 )
  {
    result._r0 = 0;
    result._r1 = 0;
  }
  else
  {
    if ( (unsigned int)v8 >= 8 )
    {
      runtime_panicIndex();
    }

    v12 = SLOBYTE(v9->pallocBits[0]);
    scavenged = v9->scavenged;
    v36 = runtime_fillAligned(v9->scavenged[v8] | v9->pallocBits[v8], v7);
    v13 = __clz(~HIDWORD(v36))
        + __clz(~(_DWORD)v36 | ((int)(((unsigned int)~HIDWORD(v36) >> 1) + HIDWORD(v36) + 1) >> 31));
    v14 = (_DWORD)v36 << v13;
    v15 = HIDWORD(v36) << v13;
    v16 = (_DWORD)v36 << (v13 - 32);
    v17 = (unsigned int)v36 >> (32 - v13);
    v18 = 64 - v13 + (i << 6);
    if ( v13 >= 256 )
    {
      v14 = 0;
      v15 = 0;
    }

    if ( 32 - v13 >= 256 )
    {
      v17 = 0;
    }

    v19 = v17 | v15;
    if ( v13 - 32 >= 256 )
    {
      v16 = 0;
    }

    v20 = v19 | v16;
    if ( v14 != 0 || v20 != 0 )
    {
      v21 = __clz(v20) + __clz(v14 | ((int)((v20 >> 1) - v20) >> 31));
    }
    else
    {
      v41 = 64 - v13 + (i << 6);
      v21 = 64 - v13;
      v22 = i - 1;
      v23 = v9->scavenged;
      v24 = minimum;
      v25 = m;
      while ( v22 >= 0 )
      {
        if ( (unsigned int)v22 >= 8 )
        {
          runtime_panicIndex();
        }

        j = v22;
        run = v21;
        v37 = runtime_fillAligned(v25->pallocBits[v22] | v23[v22], v24);
        v21 = run + __clz(HIDWORD(v37)) + __clz(v37 | ((signed int)((HIDWORD(v37) >> 1) - HIDWORD(v37)) >> 31));
        if ( (_DWORD)v37 != 0 || HIDWORD(v37) != 0 )
        {
          v18 = v41;
          break;
        }

        v22 = j - 1;
        v23 = scavenged;
        v24 = minimum;
        v25 = m;
        v18 = v41;
      }
    }

    v26 = max_0;
    if ( max_0 >= v21 )
    {
      v26 = v21;
    }

    v27 = v18 - v26;
    if ( runtime_physHugePageSize <= 8192 )
    {
      v30 = v18 - v26;
    }

    else if ( runtime_physPageSize >= runtime_physHugePageSize )
    {
      v30 = v18 - v26;
    }
    else
    {
      v28 = -(runtime_physHugePageSize >> 13);
      if ( v18 < (v28 & (v27 + (runtime_physHugePageSize >> 13) - 1)) )
      {
        v30 = v18 - v26;
      }
      else
      {
        v29 = v18 - v21;
        v30 = v27 & v28;
        if ( (v27 & v28) < v29 )
        {
          v30 = v18 - v26;
        }
        else
        {
          v26 = v18 - v30;
        }
      }
    }

    result._r0 = v30;
    result._r1 = v26;
  }

  return result;
}
