// crypto/internal/nistec.(*P521Point).Bytes
_slice_uint8 __gostk crypto_internal_nistec__ptr_P521Point_Bytes(crypto_internal_nistec_P521Point *p)
{
  int v1; // r10
  int v2; // r1
  _133_uint8 *p__133_uint8; // [sp+8h] [bp-10h]

  v2 = *(_DWORD *)(v1 + 8);
  p__133_uint8 = (_133_uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE__133_uint8);
  return crypto_internal_nistec__ptr_P521Point_bytes(p, p__133_uint8);
}
