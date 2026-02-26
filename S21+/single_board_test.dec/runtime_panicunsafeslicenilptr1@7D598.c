// runtime.panicunsafeslicenilptr1
void __gostk __noreturn runtime_panicunsafeslicenilptr1(uintptr pc)
{
  int v1; // r10
  int v2; // r1
  interface__0 v3; // [sp+4h] [bp-Ch]
  string msg; // [sp+8h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  msg.str = (uint8 *)"unsafe.Slice: ptr is nil and len is not zero";
  msg.len = 44;
  runtime_panicCheck1(pc, msg);
  v3._type = (internal_abi_Type *)&RTYPE_runtime_errorString;
  v3.data = &sUnsafeSlicePtr;
  runtime_gopanic(v3);
}
