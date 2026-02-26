// runtime.ifaceeq
bool __gostk runtime_ifaceeq(internal_abi_ITab *tab, void *x, void *y)
{
  int v3; // r10
  int v4; // r1
  _ptr_internal_abi_Type Type; // r0
  void (**Equal)(void); // r7
  string a1; // r0
  interface__0 v8; // [sp+4h] [bp-1Ch]
  string a0; // [sp+8h] [bp-18h]
  bool a0_4; // [sp+Ch] [bp-14h]
  void *a0_4a; // [sp+Ch] [bp-14h]
  string val; // [sp+18h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( !tab )
  {
    return 1;
  }

  Type = tab->Type;
  Equal = (void (**)(void))Type->Equal;
  if ( !Equal )
  {
    a1 = runtime_rtype_string((runtime_rtype)Type);
    a0.str = (uint8 *)"comparing uncomparable type ";
    a0.len = 28;
    val = runtime_concatstring2(nullptr, a0, a1);
    a0_4a = runtime_convTstring(val);
    v8._type = (internal_abi_Type *)&RTYPE_runtime_errorString;
    v8.data = a0_4a;
    runtime_gopanic(v8);
  }

  if ( (Type->Kind_ & 0x20) != 0 )
  {
    return y == x;
  }

  (*Equal)();
  return a0_4;
}
