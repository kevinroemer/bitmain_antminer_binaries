int __fastcall ProcessFixFreqForChips(int a1)
{
  int result; // r0
  int v2; // r0

  for ( result = GetTotalRate(a1); result >= a1; result = GetTotalRate(v2) )
  {
    v2 = DownOneChipFreqOneStep();
  }

  return result;
}
