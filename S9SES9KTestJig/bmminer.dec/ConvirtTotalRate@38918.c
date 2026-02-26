int __cdecl ConvirtTotalRate(int totalRate)
{
  int lowPart; // [sp+Ch] [bp+Ch]

  if ( totalRate % 1000 <= 500 )
  {
    lowPart = 0;
  }
  else
  {
    lowPart = 500;
  }

  return 1000 * (totalRate / 1000) + lowPart;
}
