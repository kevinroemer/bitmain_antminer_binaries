int __fastcall cleanup2_LHASH_DOALL(int result)
{
  ++*(_DWORD *)(*(_DWORD *)(result + 4) + 8);
  return result;
}
