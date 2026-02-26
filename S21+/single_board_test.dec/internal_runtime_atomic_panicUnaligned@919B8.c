// internal/runtime/atomic.panicUnaligned
void __gostk __noreturn internal_runtime_atomic_panicUnaligned()
{
  int v0; // r10
  int v1; // r1
  interface__0 e; // [sp+4h] [bp-8h]

  v1 = *(_DWORD *)(v0 + 8);
  e._type = (internal_abi_Type *)&RTYPE_string;
  e.data = &sUnaligned64Bit;
  runtime_gopanic(e);
}
