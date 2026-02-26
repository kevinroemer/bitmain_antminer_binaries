// runtime.init
void __gostk runtime_init()
{
  internal_abi_Type **v0; // r8
  int v1; // r10
  int v2; // r1
  internal_abi_Type *type; // r3
  internal_abi_Type *v4; // r3
  internal_abi_Type *v5; // r3
  internal_abi_Type *v6; // r3
  internal_abi_Type *v7; // r3
  internal_abi_Type *v8; // r3

  v2 = *(_DWORD *)(v1 + 8);
  runtime_inf = INFINITY;
  type = runtime_uint16Eface._type;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = type;
    v0[1] = runtime_uint16Type;
  }

  runtime_uint16Type = type;
  v4 = runtime_uint32Eface._type;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v4;
    v0[1] = runtime_uint32Type;
  }

  runtime_uint32Type = v4;
  v5 = runtime_uint64Eface._type;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v5;
    v0[1] = runtime_uint64Type;
  }

  runtime_uint64Type = v5;
  v6 = runtime_stringEface._type;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v6;
    v0[1] = runtime_stringType;
  }

  runtime_stringType = v6;
  v7 = runtime_sliceEface._type;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v7;
    v0[1] = runtime_sliceType;
  }

  runtime_sliceType = v7;
  v8 = runtime_pdEface._type;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v8;
    v0[1] = runtime_pdType;
  }

  runtime_pdType = v8;
  ((void (*)(void))loc_8F0C4)();
  ((void (*)(void))loc_8F0C4)();
  runtime_chansendpc = (uintptr)runtime_chansend;
  runtime_chanrecvpc = (uintptr)runtime_chanrecv;
}
