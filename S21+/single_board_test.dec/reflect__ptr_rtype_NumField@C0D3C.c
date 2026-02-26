// reflect.(*rtype).NumField
int __gostk reflect__ptr_rtype_NumField(reflect_rtype *t)
{
  int v1; // r10
  int v2; // r1
  string a1; // r0
  interface__0 buf; // [sp+4h] [bp-1Ch]
  string a0; // [sp+8h] [bp-18h]
  void *a0_4; // [sp+Ch] [bp-14h]
  string val; // [sp+18h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( (t->t.Kind_ & 0x1F) != 25 )
  {
    a1 = reflect__ptr_rtype_String(t);
    a0.str = (uint8 *)"reflect: NumField of non-struct type ";
    a0.len = 37;
    val = runtime_concatstring2(nullptr, a0, a1);
    a0_4 = runtime_convTstring(val);
    buf._type = (internal_abi_Type *)&RTYPE_string;
    buf.data = a0_4;
    runtime_gopanic(buf);
  }

  return t[1].t.Hash;
}
