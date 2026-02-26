int __cdecl get_physical_chip_no(int logical_row, int logical_col)
{
  if ( logical_row > 11 )
  {
    return 0;
  }

  if ( (logical_row & 1) != 0 )
  {
    return 4 * (logical_row + 1) - 1 - logical_col;
  }

  return 4 * logical_row + logical_col;
}
