int __fastcall getVoltageLimitedFromHashrate(int hashrate_GHz)
{
  if ( hashrate_GHz > 11999 )
  {
    return 810;
  }

  if ( hashrate_GHz > 11499 )
  {
    return 830;
  }

  if ( hashrate_GHz > 10999 )
  {
    return 850;
  }

  if ( hashrate_GHz > 10499 )
  {
    return 870;
  }

  if ( hashrate_GHz > 9999 )
  {
    return 890;
  }

  if ( hashrate_GHz > 9499 )
  {
    return 920;
  }

  return 930;
}
