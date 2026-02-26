int __fastcall EVP_MD_CTX_set_update_fn(int result, int a2)
{
  *(_DWORD *)(result + 20) = a2;
  return result;
}
