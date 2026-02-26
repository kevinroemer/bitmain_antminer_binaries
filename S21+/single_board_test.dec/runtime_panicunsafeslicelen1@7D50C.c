// runtime.panicunsafeslicelen1
void __gostk __noreturn runtime_panicunsafeslicelen1(uintptr pc)
{
  int v1; // r10
  int v2; // r1
  interface__0 v3; // [sp+4h] [bp-Ch]
  string msg; // [sp+8h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  msg.str = (uint8 *)"unsafe.Slice: len out of range";
  msg.len = 30;
  runtime_panicCheck1(pc, msg);
  v3._type = (internal_abi_Type *)&RTYPE_runtime_errorString;
  v3.data = &sUnsafeSliceLen;
  runtime_gopanic(v3);
}
