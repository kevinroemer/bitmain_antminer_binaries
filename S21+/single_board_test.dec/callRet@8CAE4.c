// callRet
void __gostk callRet()
{
  void *dst; // r0
  void *src; // r1
  uintptr size; // r2
  internal_abi_Type *typ; // r4

  runtime_reflectcallmove(typ, dst, src, size, nullptr);
}
