int __fastcall last_all_pass(int a1)
{
  int i; // [sp+Ch] [bp+Ch]

  for ( i = 0; i <= 83; ++i )
  {
    if ( !last_result[256 * a1 + i] )
    {
      return 0;
    }
  }

  return 1;
}
