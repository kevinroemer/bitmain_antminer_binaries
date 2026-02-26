// net/http.init.func7
interface__0 __gostk net_http_init_func7()
{
  uint8 **v0; // r8
  int v1; // r10
  int v2; // r1
  uint8 *v3; // r0
  _slice_uint8 *v4; // r2
  _slice_uint8 *p__slice_uint8; // [sp+14h] [bp-4h]
  interface__0 result; // [sp+1Ch] [bp+4h]

  v2 = *(_DWORD *)(v1 + 8);
  p__slice_uint8 = (_slice_uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE__slice_uint8);
  v3 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 64, 64);
  v4 = p__slice_uint8;
  p__slice_uint8->len = 64;
  p__slice_uint8->cap = 64;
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
