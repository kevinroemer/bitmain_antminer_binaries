// fmt.init.func1
interface__0 __gostk fmt_init_func1()
{
  int v0; // r10
  int v1; // r1
  interface__0 result; // [sp+14h] [bp+4h]

  v1 = *(_DWORD *)(v0 + 8);
  result._type = (internal_abi_Type *)&RTYPE__ptr_fmt_pp;
  result.data = runtime_newobject((internal_abi_Type *)&RTYPE_fmt_pp);
  return result;
}
