// reflect.init
void __gostk reflect_init()
{
  internal_abi_Type **v0; // r8
  int v1; // r10
  int v2; // r1
  internal_abi_Type *v3; // r1
  internal_abi_Type *v4; // r1
  internal_abi_Type *v5; // r1

  v2 = *(_DWORD *)(v1 + 8);
  v3 = (internal_abi_Type *)&RTYPE__slice_uint8;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v3;
    v0[1] = reflect_bytesType;
  }

  reflect_bytesType = v3;
  v4 = (internal_abi_Type *)&RTYPE_uint8;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v4;
    v0[1] = reflect_uint8Type;
  }

  reflect_uint8Type = v4;
  v5 = (internal_abi_Type *)&RTYPE_string;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v5;
    v0[1] = reflect_stringType;
  }

  reflect_stringType = v5;
}
