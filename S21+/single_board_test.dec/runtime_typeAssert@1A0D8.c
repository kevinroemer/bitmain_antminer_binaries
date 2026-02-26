// runtime.typeAssert
internal_abi_ITab *__gostk runtime_typeAssert(internal_abi_TypeAssert *s, internal_abi_Type *t)
{
  internal_abi_InterfaceType **v2; // r8
  int v3; // r10
  int v4; // r1
  internal_abi_InterfaceType *v6; // r1
  int Size_low; // r11
  internal_abi_Type *v8; // r2
  interface__0 inter; // [sp+4h] [bp-10h]
  internal_abi_Type *typ; // [sp+8h] [bp-Ch]

  v4 = *(_DWORD *)(v3 + 8);
  if ( t )
  {
    return runtime_getitab(s->Inter, t, s->CanFail);
  }

  if ( !s->CanFail )
  {
    typ = (internal_abi_Type *)runtime_newobject((internal_abi_Type *)&RTYPE_runtime_TypeAssertionError);
    v6 = s->Inter;
    Size_low = SLOBYTE(v6->Type.Size_);
    v8 = typ;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      goto LABEL_x184;
    }

    while ( 1 )
    {
      v8->Hash = (uint32)v6;
      v8->Equal = nullptr;
      *(_DWORD *)&v8->TFlag = 0;
      inter._type = &RTYPE__ptr_runtime_TypeAssertionError;
      inter.data = v8;
      runtime_gopanic(inter);

LABEL_x184:
      runtime_gcWriteBarrier1();
      *v2 = v6;
    }
  }

  return nullptr;
}
