int __fastcall SSL_CTX_set_verify(int result, int a2, int a3)
{
  *(_DWORD *)(result + 192) = a2;
  *(_DWORD *)(result + 232) = a3;
  return result;
}
