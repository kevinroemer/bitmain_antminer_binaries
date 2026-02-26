int __fastcall get_plldata(int result, _DWORD *a2)
{
  unsigned int i; // [sp+Ch] [bp+Ch]

  for ( i = 0; i <= 100 && freq_pll[4 * i] != result; ++i )
  {
    ;
  }

  if ( i == 101 )
  {
    i = 4;
  }

  *a2 = freq_pll[4 * i + 3];
  return result;
}
