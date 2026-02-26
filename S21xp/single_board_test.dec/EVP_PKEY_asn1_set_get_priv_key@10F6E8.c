int __fastcall EVP_PKEY_asn1_set_get_priv_key(int result, int a2)
{
  *(_DWORD *)(result + 136) = a2;
  return result;
}
