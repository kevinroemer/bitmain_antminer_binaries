int __fastcall EVP_PKEY_asn1_set_set_pub_key(int result, int a2)
{
  *(_DWORD *)(result + 132) = a2;
  return result;
}
