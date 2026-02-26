int __fastcall isDisabledChipCore(int a1, int a2, int a3)
{
  int i; // [sp+14h] [bp+14h]

  for ( i = 0; disabled_cores_num[a1] > i; ++i )
  {
    if ( disabled_cores_pos[16 * a1 + 2 * i] == a2 && disabled_cores_pos[16 * a1 + 1 + 2 * i] == a3 )
    {
      return 1;
    }
  }

  return 0;
}
