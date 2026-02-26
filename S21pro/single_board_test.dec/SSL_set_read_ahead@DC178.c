int __fastcall SSL_set_read_ahead(int result, int a2)
{
  *(_DWORD *)(result + 1620) = a2;
  return result;
}
