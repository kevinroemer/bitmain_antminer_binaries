// internal/reflectlite.ifaceE2I
void __gostk internal_reflectlite_ifaceE2I(internal_abi_InterfaceType *inter, runtime_eface e, runtime_iface *dst)
{
  internal_abi_InterfaceType **v3; // r8
  int v4; // r10
  int v5; // r1
  runtime_iface *v6; // r0
  char tab; // t1
  internal_abi_ITab *v8; // r2
  void *data; // r1
  internal_abi_InterfaceType *v10; // r0
  char Size; // t1
  runtime_TypeAssertionError *v12; // r2
  interface__0 v13; // [sp+4h] [bp-10h]
  runtime_TypeAssertionError *p_TypeAssertionError; // [sp+8h] [bp-Ch]
  internal_abi_ITab *v15; // [sp+10h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( !e._type )
  {
    p_TypeAssertionError = (runtime_TypeAssertionError *)runtime_newobject((internal_abi_Type *)&RTYPE_runtime_TypeAssertionError);
    v10 = inter;
    Size = inter->Type.Size_;
    v12 = p_TypeAssertionError;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      goto LABEL_xAFC;
    }

    while ( 1 )
    {
      v12->asserted = &v10->Type;
      v12->missingMethod.len = 0;
      v12->missingMethod.str = nullptr;
      v13._type = &RTYPE__ptr_runtime_TypeAssertionError;
      v13.data = v12;
      runtime_gopanic(v13);

LABEL_xAFC:
      runtime_gcWriteBarrier1();
      *v3 = v10;
    }
  }

  v15 = runtime_getitab(inter, e._type, 0);
  v6 = dst;
  tab = (char)dst->tab;
  v8 = v15;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier4();
    *v3 = (internal_abi_InterfaceType *)v8;
    v3[1] = (internal_abi_InterfaceType *)v6->tab;
    data = e.data;
    v3[2] = (internal_abi_InterfaceType *)e.data;
    v3[3] = (internal_abi_InterfaceType *)v6->data;
  }
  else
  {
    data = e.data;
  }

  v6->tab = v8;
  v6->data = data;
}
