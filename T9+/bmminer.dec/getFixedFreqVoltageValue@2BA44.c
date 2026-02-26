int __fastcall getFixedFreqVoltageValue(int freq)
{
  if ( freq > 649 )
  {
    return 810;
  }

  if ( freq > 624 )
  {
    return 830;
  }

  if ( freq >= 600 )
  {
    return 850;
  }

  if ( freq > 574 )
  {
    return 870;
  }

  if ( freq > 542 )
  {
    return 890;
  }

  if ( freq >= 516 )
  {
    return 920;
  }

  return 930;
}
