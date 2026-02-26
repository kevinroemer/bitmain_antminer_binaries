int __cdecl ConvirtTotalRate(int totalRate)
{
  if ( !is_economic_mode() )
  {
    return totalRate;
  }

  if ( is_T11() )
  {
    return totalRate;
  }

  return 17500;
}
