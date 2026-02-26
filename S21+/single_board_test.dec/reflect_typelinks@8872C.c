// reflect.typelinks
retval_8872C __gostk reflect_typelinks()
{
  int32 **v0; // r8
  int v1; // r10
  int v2; // r1
  int v3; // r1
  int v4; // r2
  int v5; // r0
  _1_unsafe_Pointer *p__1_unsafe_Pointer; // r0
  int32 *v7; // r3
  _1__slice_int32 *p__1__slice_int32; // r0
  signed __int32 v9; // r3
  int32 *v10; // r1
  int v11; // r1
  int v12; // r2
  unsafe_Pointer *array; // r3
  int v14; // r4
  unsigned int cap; // r5
  signed __int32 v16; // r6
  unsigned int oldCap; // r7
  unsigned int len; // r8
  _DWORD *v19; // r9
  void *v20; // r12
  unsigned int v21; // r2
  unsigned int v22; // r2
  int32 *v23; // r6
  int v24; // r12
  int v25; // r9
  int v26; // lr
  char *v27; // r1
  unsigned int v28; // r1
  int *newLen; // [sp+8h] [bp-68h]
  runtime_slice v30; // [sp+18h] [bp-58h]
  runtime_slice v31; // [sp+18h] [bp-58h]
  int v32; // [sp+28h] [bp-48h]
  int v33; // [sp+2Ch] [bp-44h]
  int v34; // [sp+44h] [bp-2Ch]
  int v35; // [sp+4Ch] [bp-24h]
  int v36; // [sp+54h] [bp-1Ch]
  unsafe_Pointer *v37; // [sp+58h] [bp-18h]
  _slice_int32 *v38; // [sp+5Ch] [bp-14h]
  void *v39; // [sp+64h] [bp-Ch]
  unsafe_Pointer *sections; // [sp+68h] [bp-8h]
  retval_8872C result; // [sp+74h] [bp+4h]

  v2 = *(_DWORD *)(v1 + 8);
  internal_runtime_atomic_Loadp();
  if ( newLen )
  {
    v3 = *newLen;
    v4 = newLen[1];
    v5 = newLen[2];
  }
  else
  {
    v4 = 0;
    v3 = 0;
    v5 = 0;
  }

  v33 = v5;
  v32 = v4;
  v36 = v3;
  p__1_unsafe_Pointer = (_1_unsafe_Pointer *)runtime_newobject((internal_abi_Type *)&RTYPE__1_unsafe_Pointer);
  if ( !v32 )
  {
    runtime_panicIndex();
  }

  v7 = *(int32 **)(*(_DWORD *)v36 + 148);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    *v0 = v7;
  }

  sections = (unsafe_Pointer *)p__1_unsafe_Pointer;
  (*p__1_unsafe_Pointer)[0] = v7;
  p__1__slice_int32 = (_1__slice_int32 *)runtime_newobject((internal_abi_Type *)&RTYPE__1__slice_int32);
  v9 = *(_DWORD *)(*(_DWORD *)v36 + 184);
  v10 = *(int32 **)(*(_DWORD *)v36 + 176);
  (*p__1__slice_int32)[0].len = *(_DWORD *)(*(_DWORD *)v36 + 180);
  (*p__1__slice_int32)[0].cap = v9;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    *v0 = v10;
  }

  (*p__1__slice_int32)[0].array = v10;
  v11 = v32 - 1;
  v12 = v36 + (((1 - v33) >> 31) & 4);
  array = sections;
  v14 = 0;
  cap = 1;
  v16 = 1;
  oldCap = 1;
  len = 1;
  while ( v14 < v11 )
  {
    v19 = *(_DWORD **)(v12 + 4 * v14);
    ++len;
    v20 = (void *)v19[37];
    v39 = v20;
    if ( oldCap < len )
    {
      v38 = (_slice_int32 *)p__1__slice_int32;
      v30 = runtime_growslice(array, len, oldCap, 1, (internal_abi_Type *)&RTYPE_unsafe_Pointer);
      array = (unsafe_Pointer *)v30.array;
      len = v30.len;
      oldCap = v30.cap;
      p__1__slice_int32 = (_1__slice_int32 *)v38;
      v20 = v39;
    }

    v21 = len - 1;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v20 = v39;
      *(_DWORD *)len = v39;
      *(_DWORD *)(len + 4) = array[v21];
    }

    array[v21] = v20;
    v22 = v16 + 1;
    v23 = (int32 *)v19[44];
    v24 = v19[46];
    v25 = v19[45];
    if ( cap < v22 )
    {
      v37 = array;
      v34 = v24;
      v31 = runtime_growslice(p__1__slice_int32, v22, cap, 1, (internal_abi_Type *)&RTYPE__slice_int32);
      p__1__slice_int32 = (_1__slice_int32 *)v31.array;
      v22 = v31.len;
      cap = v31.cap;
      array = v37;
      v24 = v34;
    }

    v26 = 12 * v22 - 12;
    v27 = (char *)p__1__slice_int32 + v26;
    *((_DWORD *)v27 + 1) = v25;
    *((_DWORD *)v27 + 2) = v24;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v35 = 12 * v22 - 12;
      runtime_gcWriteBarrier2();
      *(_DWORD *)len = v23;
      *(_DWORD *)(len + 4) = *(int32 **)((char *)&(*p__1__slice_int32)[0].array + v35);
      len = v28;
      v26 = v35;
    }

    *(int32 **)((char *)&(*p__1__slice_int32)[0].array + v26) = v23;
    ++v14;
    v11 = v32 - 1;
    v16 = v22;
    v12 = v36 + (((1 - v33) >> 31) & 4);
  }

  result._r0.array = array;
  result._r0.len = len;
  result._r0.cap = oldCap;
  result._r1.array = (_slice_int32 *)p__1__slice_int32;
  result._r1.len = v16;
  result._r1.cap = cap;
  return result;
}
