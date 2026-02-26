// crypto/internal/nistec.(*P224Point).BytesX
retval_15D994 __gostk crypto_internal_nistec__ptr_P224Point_BytesX(crypto_internal_nistec_P224Point *p)
{
  int v1; // r10
  int v2; // r1
  _28_uint8 *p__28_uint8; // [sp+8h] [bp-18h]

  v2 = *(_DWORD *)(v1 + 8);
  p__28_uint8 = (_28_uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE__28_uint8);
  return crypto_internal_nistec__ptr_P224Point_bytesX(p, p__28_uint8);
}
