int __fastcall isZero(int a1, unsigned int a2)
{
  unsigned int i; // [sp+Ch] [bp+Ch]

  for ( i = 0; i < a2; ++i )
  {
    if ( *(_BYTE *)(i + a1) )
    {
      return 0;
    }
  }

  return 1;
}
