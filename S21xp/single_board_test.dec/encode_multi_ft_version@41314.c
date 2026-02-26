void __cdecl encode_multi_ft_version(ft_bin_list_t *f)
{
  int i; // [sp+Ch] [bp+Ch]

  for ( i = 0; i <= 1; ++i )
  {
    f->ft_value.u.data[i] = f->chip_col[i]
                          + 10 * f->chip_bin[i]
                          + 10000000 * get_ft_head_encode(f->chip_ftversion[i][0])
                          + 1000000 * ((unsigned __int8)f->chip_ftversion[i][1] - 48)
                          + 100000 * ((unsigned __int8)f->chip_ftversion[i][3] - 48)
                          + 10000 * ((unsigned __int8)f->chip_ftversion[i][4] - 48)
                          + 1000 * ((unsigned __int8)f->chip_ftversion[i][6] - 48)
                          + 100 * ((unsigned __int8)f->chip_ftversion[i][8] - 48);
  }

  f->ft_value.u.head = -16;
  f->ft_value.u.tail = 0;
}
