int __fastcall ConvirtTotalRate(int a1)
{
  int v2; // [sp+Ch] [bp+Ch]

  if ( a1 % 1000 < 500 )
  {
    v2 = 0;
  }
  else
  {
    v2 = 500;
  }

  return v2 + 1000 * (a1 / 1000);
}
