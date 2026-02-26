int __fastcall SSL_CTX_set_verify(int result, int a2, int a3)
{
  *(_DWORD *)(result + 208) = a2;
  *(_DWORD *)(result + 248) = a3;
  return result;
}
