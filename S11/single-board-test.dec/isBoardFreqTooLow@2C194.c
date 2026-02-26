int __fastcall isBoardFreqTooLow(int a1)
{
  int i; // [sp+Ch] [bp+Ch]

  for ( i = 0; i <= 83; ++i )
  {
    if ( *(unsigned __int8 *)(2 * i + 3 + a1) > 4u )
    {
      return 0;
    }
  }

  return 1;
}
