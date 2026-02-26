// crypto/internal/boring.(*PublicKeyECDH).Bytes
retval_11F628 __gostk __noreturn crypto_internal_boring__ptr_PublicKeyECDH_Bytes()
{
  int v0; // r10
  int v1; // r1
  interface__0 e; // [sp+4h] [bp-8h]

  v1 = *(_DWORD *)(v0 + 8);
  e._type = (internal_abi_Type *)&RTYPE_string;
  e.data = &sBoringcryptoNo;
  runtime_gopanic(e);
}
