// reflect.funcLayout.func1
interface__0 __gostk reflect_funcLayout_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  interface__0 result; // [sp+10h] [bp+4h]

  v2 = *(_DWORD *)(v1 + 8);
  result._type = (internal_abi_Type *)&RTYPE_unsafe_Pointer;
  result.data = reflect_unsafe_New(*(internal_abi_Type **)(v0 + 4));
  return result;
}
