// crypto/internal/nistec.(*P224Point).Bytes
_slice_uint8 __gostk crypto_internal_nistec__ptr_P224Point_Bytes(crypto_internal_nistec_P224Point *p)
{
  int v1; // r10
  int v2; // r1
  _57_uint8 *p__57_uint8; // [sp+8h] [bp-10h]

  v2 = *(_DWORD *)(v1 + 8);
  p__57_uint8 = (_57_uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE__57_uint8);
  return crypto_internal_nistec__ptr_P224Point_bytes(p, p__57_uint8);
}
