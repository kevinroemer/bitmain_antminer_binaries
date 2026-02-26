int __fastcall last_opencore_pass(int a1, int a2)
{
  int i; // [sp+Ch] [bp+Ch]

  for ( i = 0; i <= 83; ++i )
  {
    if ( last_opencore_result[256 * a1 + i] != a2 )
    {
      return 0;
    }
  }

  return 1;
}
