int __fastcall EVP_MD_CTX_clear_flags(int result, int a2)
{
  *(_DWORD *)(result + 8) &= ~a2;
  return result;
}
