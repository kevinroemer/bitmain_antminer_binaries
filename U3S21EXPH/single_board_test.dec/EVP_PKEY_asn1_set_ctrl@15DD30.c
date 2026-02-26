int __fastcall EVP_PKEY_asn1_set_ctrl(int result, int a2)
{
  *(_DWORD *)(result + 88) = a2;
  return result;
}
