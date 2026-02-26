// reflect.elem
internal_abi_Type *__gostk reflect_elem(internal_abi_Type *t)
{
  int v1; // r10
  int v2; // r1
  unsigned int v3; // r1
  internal_abi_Type *PtrBytes; // r1
  string a1; // r0
  interface__0 buf; // [sp+4h] [bp-1Ch]
  string a0; // [sp+8h] [bp-18h]
  void *a0_4; // [sp+Ch] [bp-14h]
  string val; // [sp+18h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = t->Kind_ & 0x1F;
  if ( v3 > 18 )
  {
    switch ( v3 )
    {
      case 21u:
        PtrBytes = (internal_abi_Type *)t[1].PtrBytes;
        goto LABEL_x4E0;

      case 22u:
        PtrBytes = (internal_abi_Type *)t[1].Size_;
        goto LABEL_x4E0;

      case 23u:
        PtrBytes = (internal_abi_Type *)t[1].Size_;
        goto LABEL_x4E0;
    }
  }
  else
  {
    if ( v3 == 17 )
    {
      PtrBytes = (internal_abi_Type *)t[1].Size_;
      goto LABEL_x4E0;
    }

    if ( v3 == 18 )
    {
      PtrBytes = (internal_abi_Type *)t[1].Size_;
      goto LABEL_x4E0;
    }
  }

  PtrBytes = nullptr;

LABEL_x4E0:
  if ( !PtrBytes )
  {
    a1 = reflect__ptr_rtype_String((reflect_rtype *)t);
    a0.str = (uint8 *)"reflect: Elem of invalid type ";
    a0.len = 30;
    val = runtime_concatstring2(nullptr, a0, a1);
    a0_4 = runtime_convTstring(val);
    buf._type = (internal_abi_Type *)&RTYPE_string;
    buf.data = a0_4;
    runtime_gopanic(buf);
  }

  return PtrBytes;
}
