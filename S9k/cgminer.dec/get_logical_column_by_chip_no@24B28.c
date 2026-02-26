int __cdecl get_logical_column_by_chip_no(int chip)
{
  int logical_row; // [sp+Ch] [bp+Ch]

  logical_row = chip / 10;
  if ( !(chip / 10) )
  {
    return chip;
  }

  switch ( logical_row )
  {
    case 1:
      return 19 - chip;

    case 2:
      return chip - 20;

    case 3:
      return 39 - chip;

    case 4:
      return chip - 40;

    case 5:
      return 59 - chip;
  }

  return 0;
}
