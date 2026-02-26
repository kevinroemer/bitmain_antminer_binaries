int __fastcall cleanup2_doall(int result)
{
  ++*(_DWORD *)(*(_DWORD *)(result + 4) + 8);
  return result;
}
