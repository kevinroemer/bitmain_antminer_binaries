// runtime.goPanicSliceConvert
void __gostk __noreturn runtime_goPanicSliceConvert(int x, int y)
{
  int v2; // r10
  uintptr v3; // lr
  int v4; // r1
  interface__0 pc; // [sp+4h] [bp-1Ch]
  string msg; // [sp+8h] [bp-18h]
  void *msg_4; // [sp+Ch] [bp-14h]
  runtime_boundsError v8; // 0:^10.16 BYREF

  v4 = *(_DWORD *)(v2 + 8);
  msg.str = (uint8 *)"slice length too short to convert to array or pointer to array";
  msg.len = 62;
  runtime_panicCheck1(v3, msg);
  v8.x = x;
  v8.signed = 1;
  v8.y = y;
  v8.code = 8;
  msg_4 = runtime_convTnoptr((internal_abi_Type *)&RTYPE_runtime_boundsError, &v8);
  pc._type = (internal_abi_Type *)&RTYPE_runtime_boundsError;
  pc.data = msg_4;
  runtime_gopanic(pc);
}
