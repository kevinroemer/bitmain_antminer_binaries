// runtime.goPanicExtendSliceAlenU
void __gostk __noreturn runtime_goPanicExtendSliceAlenU(uint hi, uint lo, int y)
{
  int v3; // r10
  uintptr v4; // lr
  int v5; // r1
  char v6; // cf
  interface__0 pc; // [sp+4h] [bp-1Ch]
  string msg; // [sp+8h] [bp-18h]
  void *msg_4; // [sp+Ch] [bp-14h]
  runtime_boundsError v10; // 0:^10.16 BYREF

  v5 = *(_DWORD *)(v3 + 8);
  msg.str = (uint8 *)"slice bounds out of range";
  msg.len = 25;
  runtime_panicCheck1(v4, msg);
  LODWORD(v10.x) = lo;
  HIDWORD(v10.x) = v6 + hi;
  v10.signed = 0;
  v10.y = y;
  v10.code = 1;
  msg_4 = runtime_convTnoptr((internal_abi_Type *)&RTYPE_runtime_boundsError, &v10);
  pc._type = (internal_abi_Type *)&RTYPE_runtime_boundsError;
  pc.data = msg_4;
  runtime_gopanic(pc);
}
