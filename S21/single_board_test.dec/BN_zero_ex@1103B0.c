int __fastcall BN_zero_ex(int result)
{
  *(_DWORD *)(result + 12) = 0;
  *(_DWORD *)(result + 4) = 0;
  return result;
}
