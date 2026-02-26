// os/exec.(*prefixSuffixSaver).Write
retval_2A823C __gostk os_exec__ptr_prefixSuffixSaver_Write(os_exec_prefixSuffixSaver *w, _slice_uint8 p)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  signed __int32 len; // r5
  int num; // r4
  os_exec_prefixSuffixSaver *v7; // r1
  signed __int32 v8; // r3
  signed __int32 N; // r6
  unsigned __int32 cap; // r4
  uint8 *array; // r5
  unsigned __int32 oldCap; // r1
  signed __int32 v13; // r6
  void *oldPtr; // r7
  uint8 *v15; // r3
  int v16; // r0
  bool v17; // nf
  _DWORD *v18; // r8
  int v19; // r7
  unsigned int v20; // r0
  int v21; // r2
  void *v22; // r9
  uint8 *v23; // r2
  unsigned __int32 v24; // r2
  unsigned __int32 suffixOff; // r0
  signed __int32 v26; // r2
  int v27; // r7
  unsigned __int32 v28; // r0
  unsigned __int32 v29; // r2
  int skipped; // r7
  int skipped_high; // r8
  uint8 *v32; // r4
  signed __int32 v33; // r5
  signed __int32 v34; // r1
  runtime_slice v35; // [sp+18h] [bp-30h]
  runtime_slice v36; // [sp+18h] [bp-30h]
  signed __int32 p_cap_0; // [sp+28h] [bp-20h]
  int v38; // [sp+34h] [bp-14h]
  signed __int32 v39; // [sp+38h] [bp-10h]
  unsigned __int32 v40; // [sp+38h] [bp-10h]
  signed __int32 p_cap_1; // [sp+3Ch] [bp-Ch]
  signed __int32 p_cap_1a; // [sp+3Ch] [bp-Ch]
  retval_2A823C result; // [sp+5Ch] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  len = w->prefix.len;
  num = w->N - len;
  if ( num > 0 )
  {
    if ( p.len <= num )
    {
      num = p.len;
    }

    if ( p.cap < (unsigned int)num )
    {
      runtime_panicSliceAcap();
    }

    v38 = num;
    oldCap = w->prefix.cap;
    v13 = len + num;
    oldPtr = w->prefix.array;
    if ( oldCap < len + num )
    {
      v35 = runtime_growslice(oldPtr, len + num, oldCap, num, (internal_abi_Type *)&RTYPE_uint8);
      oldPtr = v35.array;
      v13 = v35.len;
      oldCap = v35.cap;
    }

    p_cap_1 = oldCap;
    runtime_memmove();
    v7 = w;
    w->prefix.len = v13;
    w->prefix.cap = p_cap_1;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v15 = (uint8 *)oldPtr;
      *v2 = oldPtr;
      v2[1] = v7->prefix.array;
    }
    else
    {
      v15 = (uint8 *)oldPtr;
    }

    v7->prefix.array = v15;
    v8 = p.len;
    if ( p.len < (unsigned int)num )
    {
      runtime_panicSliceB();
    }

    cap = p.cap - num;
    N = p.len - v38;
    array = &p.array[v38 & ((v38 - p.cap) >> 31)];
  }
  else
  {
    v7 = w;
    v8 = p.len;
    N = p.len;
    cap = p.cap;
    array = p.array;
  }

  v16 = N - v7->N;
  if ( v16 > 0 )
  {
    v17 = v7->N < 0;
    if ( N < (unsigned int)v16 )
    {
      runtime_panicSliceB();
    }

    cap -= v16;
    N = v7->N;
    array += v16 & ((signed __int32)-cap >> 31);
    v7->skipped += v16;
  }

  v18 = (_DWORD *)v7->suffix.len;
  v19 = v7->N - (_DWORD)v18;
  if ( v19 > 0 )
  {
    if ( N <= v19 )
    {
      v19 = N;
    }

    if ( v19 > cap )
    {
      runtime_panicSliceAcap();
    }

    p_cap_0 = cap;
    v20 = v7->suffix.cap;
    v21 = (int)v18 + v19;
    v22 = v7->suffix.array;
    if ( v20 < (unsigned int)v18 + v19 )
    {
      v36 = runtime_growslice(v22, (int)v18 + v19, v20, v19, (internal_abi_Type *)&RTYPE_uint8);
      v22 = v36.array;
      v21 = v36.len;
      v20 = v36.cap;
    }

    p_cap_1a = v20;
    v39 = v21;
    runtime_memmove();
    v7 = w;
    w->suffix.len = v39;
    w->suffix.cap = p_cap_1a;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v23 = (uint8 *)v22;
      *v18 = v22;
      v18[1] = v7->suffix.array;
    }
    else
    {
      v23 = (uint8 *)v22;
    }

    v7->suffix.array = v23;
    if ( v19 > (unsigned int)N )
    {
      runtime_panicSliceB();
    }

    cap -= v19;
    N -= v19;
    array += v19 & ((v19 - p_cap_0) >> 31);
    v8 = p.len;
  }

  while ( N )
  {
    v24 = v7->suffix.len;
    suffixOff = v7->suffixOff;
    if ( suffixOff > v24 )
    {
      v34 = v7->suffix.len;
      runtime_panicSliceB();
    }

    v26 = v24 - suffixOff;
    v27 = (int)&v7->suffix.array[suffixOff & ((int)(suffixOff - v7->suffix.cap) >> 31)];
    v28 = N;
    if ( N >= v26 )
    {
      N = v26;
    }

    if ( array != (uint8 *)v27 )
    {
      v40 = v28;
      runtime_memmove();
      v28 = v40;
      v7 = w;
      v8 = p.len;
    }

    if ( N > v28 )
    {
      runtime_panicSliceB();
    }

    v29 = cap - N;
    skipped = v7->skipped;
    skipped_high = HIDWORD(v7->skipped);
    v32 = &array[N & ((int)(N - cap) >> 31)];
    LODWORD(v7->skipped) = N + skipped;
    HIDWORD(v7->skipped) = (N >> 31) + __CFADD__(N, skipped) + skipped_high;
    v33 = N + v7->suffixOff;
    v7->suffixOff = v33;
    if ( v7->N == v33 )
    {
      v7->suffixOff = 0;
    }

    N = v28 - N;
    array = v32;
    cap = v29;
  }

  result.n = v8;
  result.err.tab = nullptr;
  result.err.data = nullptr;
  return result;
}
