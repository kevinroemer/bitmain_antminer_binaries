bool __fastcall file_error(int a1)
{
  return *(_DWORD *)(a1 + 4) > 0;
}
