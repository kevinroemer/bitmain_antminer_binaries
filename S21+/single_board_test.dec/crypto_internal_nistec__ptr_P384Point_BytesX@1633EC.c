// crypto/internal/nistec.(*P384Point).BytesX
retval_1633EC __gostk crypto_internal_nistec__ptr_P384Point_BytesX(crypto_internal_nistec_P384Point *p)
{
  int v1; // r10
  int v2; // r1
  _48_uint8 *p__48_uint8; // [sp+8h] [bp-18h]

  v2 = *(_DWORD *)(v1 + 8);
  p__48_uint8 = (_48_uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE__48_uint8);
  return crypto_internal_nistec__ptr_P384Point_bytesX(p, p__48_uint8);
}
