// crypto/internal/nistec.(*P521Point).BytesX
retval_166578 __gostk crypto_internal_nistec__ptr_P521Point_BytesX(crypto_internal_nistec_P521Point *p)
{
  int v1; // r10
  int v2; // r1
  _66_uint8 *p__66_uint8; // [sp+8h] [bp-18h]

  v2 = *(_DWORD *)(v1 + 8);
  p__66_uint8 = (_66_uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE__66_uint8);
  return crypto_internal_nistec__ptr_P521Point_bytesX(p, p__66_uint8);
}
