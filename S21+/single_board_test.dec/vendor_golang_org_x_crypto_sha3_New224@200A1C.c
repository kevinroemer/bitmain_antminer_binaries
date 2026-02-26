// vendor/golang.org/x/crypto/sha3.New224
hash_Hash_0 __gostk vendor_golang_org_x_crypto_sha3_New224()
{
  int v0; // r10
  int v1; // r1
  vendor_golang_org_x_crypto_sha3_state *p_vendor_golang_org_x_crypto_sha3_state; // [sp+8h] [bp-8h]
  hash_Hash_0 result; // [sp+14h] [bp+4h]

  v1 = *(_DWORD *)(v0 + 8);
  p_vendor_golang_org_x_crypto_sha3_state = (vendor_golang_org_x_crypto_sha3_state *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_crypto_sha3_state);
  p_vendor_golang_org_x_crypto_sha3_state->rate = 144;
  p_vendor_golang_org_x_crypto_sha3_state->outputLen = 28;
  p_vendor_golang_org_x_crypto_sha3_state->dsbyte = 6;
  result.tab = (internal_abi_ITab *)go_itab__ptr_vendor_golang_org_x_crypto_sha3_state_comma_hash_Hash;
  result.data = p_vendor_golang_org_x_crypto_sha3_state;
  return result;
}
