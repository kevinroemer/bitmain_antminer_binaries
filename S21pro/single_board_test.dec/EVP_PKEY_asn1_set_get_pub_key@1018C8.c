int __fastcall EVP_PKEY_asn1_set_get_pub_key(int result, int a2)
{
  *(_DWORD *)(result + 140) = a2;
  return result;
}
