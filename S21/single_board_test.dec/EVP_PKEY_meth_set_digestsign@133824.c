int __fastcall EVP_PKEY_meth_set_digestsign(int result, int a2)
{
  *(_DWORD *)(result + 108) = a2;
  return result;
}
