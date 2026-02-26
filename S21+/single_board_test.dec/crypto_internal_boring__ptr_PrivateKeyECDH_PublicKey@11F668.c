// crypto/internal/boring.(*PrivateKeyECDH).PublicKey
retval_11F668 __gostk __noreturn crypto_internal_boring__ptr_PrivateKeyECDH_PublicKey()
{
  int v0; // r10
  int v1; // r1
  interface__0 e; // [sp+4h] [bp-8h]

  v1 = *(_DWORD *)(v0 + 8);
  e._type = (internal_abi_Type *)&RTYPE_string;
  e.data = &sBoringcryptoNo;
  runtime_gopanic(e);
}
