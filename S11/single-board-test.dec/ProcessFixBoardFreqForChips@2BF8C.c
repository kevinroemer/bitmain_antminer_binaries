int __fastcall ProcessFixBoardFreqForChips(int a1, int a2)
{
  int result; // r0

  for ( result = GetBoardRate(a1); result >= a2; result = GetBoardRate(a1) )
  {
    BoardDownOneChipFreqOneStep(a1);
  }

  return result;
}
