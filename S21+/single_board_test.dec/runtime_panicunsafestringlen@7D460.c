// runtime.panicunsafestringlen
void __gostk __noreturn runtime_panicunsafestringlen()
{
  int v0; // r10
  int v1; // r1
  interface__0 e; // [sp+4h] [bp-8h]

  v1 = *(_DWORD *)(v0 + 8);
  e._type = (internal_abi_Type *)&RTYPE_runtime_errorString;
  e.data = &sUnsafeStringLe;
  runtime_gopanic(e);
}
