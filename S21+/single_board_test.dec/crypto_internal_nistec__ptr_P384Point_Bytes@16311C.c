// crypto/internal/nistec.(*P384Point).Bytes
_slice_uint8 __gostk crypto_internal_nistec__ptr_P384Point_Bytes(crypto_internal_nistec_P384Point *p)
{
  int v1; // r10
  int v2; // r1
  _97_uint8 *p__97_uint8; // [sp+8h] [bp-10h]

  v2 = *(_DWORD *)(v1 + 8);
  p__97_uint8 = (_97_uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE__97_uint8);
  return crypto_internal_nistec__ptr_P384Point_bytes(p, p__97_uint8);
}
