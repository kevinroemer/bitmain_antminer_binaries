// syscall.init.func1
interface__0 __gostk syscall_init_func1()
{
  uint8 **v0; // r8
  int v1; // r10
  int v2; // r1
  uint8 *v3; // r0
  _slice_uint8 *v4; // r2
  int len; // [sp+14h] [bp-8h]
  _slice_uint8 *p__slice_uint8; // [sp+18h] [bp-4h]
  interface__0 result; // [sp+20h] [bp+4h]

  v2 = *(_DWORD *)(v1 + 8);
  p__slice_uint8 = (_slice_uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE__slice_uint8);
  len = syscall_Getpagesize();
  v3 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, len, len);
  v4 = p__slice_uint8;
  p__slice_uint8->len = len;
  p__slice_uint8->cap = len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v3;
    v0[1] = v4->array;
  }

  v4->array = v3;
  result._type = (internal_abi_Type *)&RTYPE__ptr__slice_uint8;
  result.data = v4;
  return result;
}
