int __cdecl get_logical_column_by_chip_no(int chip)
{
  int logical_row; // [sp+Ch] [bp-8h]

  logical_row = chip / 4;
  if ( chip / 4 > 11 )
  {
    return 0;
  }

  if ( (logical_row & 1) != 0 )
  {
    return 4 * (logical_row + 1) - 1 - chip;
  }

  return chip % 4;
}
