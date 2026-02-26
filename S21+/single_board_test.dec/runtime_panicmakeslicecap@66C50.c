// runtime.panicmakeslicecap
void __gostk __noreturn runtime_panicmakeslicecap()
{
  int v0; // r10
  int v1; // r1
  interface__0 e; // [sp+4h] [bp-8h]

  v1 = *(_DWORD *)(v0 + 8);
  e._type = (internal_abi_Type *)&RTYPE_runtime_errorString;
  e.data = "\x1B\r1";
  runtime_gopanic(e);
}
