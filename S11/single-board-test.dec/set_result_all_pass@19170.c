int __fastcall set_result_all_pass(int result)
{
  int i; // [sp+Ch] [bp+Ch]

  for ( i = 0; i <= 83; ++i )
  {
    last_result[256 * result + i] = 1;
  }

  return result;
}
