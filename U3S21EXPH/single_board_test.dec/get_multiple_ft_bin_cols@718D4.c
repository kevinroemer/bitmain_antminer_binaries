int __cdecl get_multiple_ft_bin_cols(ft_bin_list_t *list)
{
  int i; // [sp+8h] [bp+8h]
  int cols; // [sp+Ch] [bp+Ch]

  cols = 0;
  for ( i = 0; list->ft_bin_cnt > i; ++i )
  {
    cols += BYTE2(list->ft_bin[i].v) >> 4;
  }

  return cols;
}
