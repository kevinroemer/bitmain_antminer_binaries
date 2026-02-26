// runtime.efaceeq
bool __gostk runtime_efaceeq(internal_abi_Type *t, void *x, void *y)
{
  int v3; // r10
  int v4; // r1
  PTR_funcunsafe_Pointer_comma__unsafe_Pointer_bool Equal; // r7
  string a1; // r0
  interface__0 v7; // [sp+4h] [bp-1Ch]
  string a0; // [sp+8h] [bp-18h]
  bool a0_4; // [sp+Ch] [bp-14h]
  void *a0_4a; // [sp+Ch] [bp-14h]
  string val; // [sp+18h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( !t )
  {
    return 1;
  }

  Equal = t->Equal;
  if ( !Equal )
  {
    a1 = runtime_rtype_string((runtime_rtype)t);
    a0.str = (uint8 *)"comparing uncomparable type ";
    a0.len = 28;
    val = runtime_concatstring2(nullptr, a0, a1);
    a0_4a = runtime_convTstring(val);
    v7._type = (internal_abi_Type *)&RTYPE_runtime_errorString;
    v7.data = a0_4a;
    runtime_gopanic(v7);
  }

  if ( (t->Kind_ & 0x20) != 0 )
  {
    return y == x;
  }

  ((void (*)(void))*Equal)();
  return a0_4;
}
