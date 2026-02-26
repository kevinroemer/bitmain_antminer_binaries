// reflect.(*rtype).Field
reflect_StructField_0 __gostk reflect__ptr_rtype_Field(reflect_rtype *t, int i)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  string a1; // r0
  interface__0 buf; // [sp+4h] [bp-70h]
  string a0; // [sp+8h] [bp-6Ch]
  void *a0_4; // [sp+Ch] [bp-68h]
  string val; // [sp+18h] [bp-5Ch]
  _BYTE v10[52]; // [sp+40h] [bp-34h] BYREF
  reflect_StructField_0 result; // [sp+80h] [bp+Ch] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  ((void (__fastcall *)(_DWORD, reflect_StructField_0 *))loc_8EC9C)(0, &result);
  if ( (t->t.Kind_ & 0x1F) != 25 )
  {
    a1 = reflect__ptr_rtype_String(t);
    a0.str = (uint8 *)"reflect: Field of non-struct type ";
    a0.len = 34;
    val = runtime_concatstring2(nullptr, a0, a1);
    a0_4 = runtime_convTstring(val);
    buf._type = (internal_abi_Type *)&RTYPE_string;
    buf.data = a0_4;
    runtime_gopanic(buf);
  }

  reflect__ptr_structType_Field((reflect_structType *)t, i);
  v4 = ((int (*)(void))loc_8F06C)();
  ((void (__fastcall *)(int, _BYTE *, reflect_StructField_0 *))loc_8F06C)(v4, v10, &result);
  return result;
}
