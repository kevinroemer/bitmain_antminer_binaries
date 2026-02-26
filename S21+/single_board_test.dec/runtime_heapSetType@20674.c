// runtime.heapSetType
uintptr __gostk runtime_heapSetType(
        uintptr x,
        uintptr dataSize,
        internal_abi_Type *typ,
        internal_abi_Type **header,
        runtime_mspan_0 *span)
{
  _DWORD *v5; // r8
  int v6; // r10
  int v7; // r1
  internal_abi_Type **v8; // r0
  internal_abi_Type *v9; // r1
  uintptr v10; // r0
  internal_abi_Type *v11; // r1
  internal_abi_Type *v12; // r0
  int v13; // r3
  string prog; // [sp+4h] [bp-28h]
  int v16; // [sp+18h] [bp-14h] BYREF
  internal_abi_Type *gctyp_0; // [sp+1Ch] [bp-10h]
  void (__gostk *v18)(); // [sp+20h] [bp-Ch]
  int *v19; // [sp+24h] [bp-8h]
  uintptr v20; // [sp+28h] [bp-4h]

  v7 = *(_DWORD *)(v6 + 8);
  v8 = header;
  if ( !header )
  {
    return runtime__ptr_mspan_writeHeapBitsSmall(span, x, dataSize, typ);
  }

  v9 = typ;
  if ( (typ->Kind_ & 0x40) != 0 )
  {
    if ( span->spanclass >> 1 )
    {
      prog.str = (uint8 *)"GCProg for type that isn't large";
      prog.len = 32;
      runtime_throw(prog);
    }

    v10 = (((((typ->PtrBytes >> 5) + 3) & 0xFFFFFFFC) + 8223) & 0xFFFFE000) >> 13;
    v16 = 0;
    v18 = runtime_heapSetType_func1;
    v19 = &v16;
    v20 = v10;
    runtime_systemstack();
    v11 = typ;
    v12 = *(internal_abi_Type **)(v16 + 12);
    v12->Size_ = typ->Size_;
    v12->PtrBytes = typ->PtrBytes;
    v13 = *(_DWORD *)(v16 + 12) + 32;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v5 = v13;
      v5[1] = v12->GCData;
    }

    gctyp_0 = v12;
    v12->GCData = (_ptr_uint8)v13;
    v12->TFlag = 16;
    runtime_runGCProg(v11->GCData + 4, v12->GCData);
    v8 = header;
    v9 = gctyp_0;
  }

  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v5 = v9;
    v5[1] = *v8;
  }

  *v8 = v9;
  return span->elemsize;
}
