// crypto/internal/nistec.(*P256Point).BytesX
retval_160710 __gostk crypto_internal_nistec__ptr_P256Point_BytesX(crypto_internal_nistec_P256Point *p)
{
  int v1; // r10
  int v2; // r1
  _32_uint8 *p__32_uint8; // [sp+8h] [bp-18h]

  v2 = *(_DWORD *)(v1 + 8);
  p__32_uint8 = (_32_uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE__32_uint8);
  return crypto_internal_nistec__ptr_P256Point_bytesX(p, p__32_uint8);
}
