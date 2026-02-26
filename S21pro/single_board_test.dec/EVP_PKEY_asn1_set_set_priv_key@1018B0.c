int __fastcall EVP_PKEY_asn1_set_set_priv_key(int result, int a2)
{
  *(_DWORD *)(result + 128) = a2;
  return result;
}
