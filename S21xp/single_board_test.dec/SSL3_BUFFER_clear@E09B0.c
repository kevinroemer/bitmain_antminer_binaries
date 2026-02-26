int __fastcall SSL3_BUFFER_clear(int result)
{
  *(_DWORD *)(result + 12) = 0;
  *(_DWORD *)(result + 16) = 0;
  return result;
}
