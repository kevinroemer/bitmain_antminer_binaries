void __cdecl decode_multi_ft_version(ft_bin_list_t *f)
{
  int v1; // r0
  int i; // [sp+1Ch] [bp+Ch]

  for ( i = 0; i <= 1; ++i )
  {
    f->chip_col[i] = f->ft_value.u.data[i] % 10;
    f->chip_bin[i] = f->ft_value.u.data[i] / 10 % 10;
    v1 = decode_ft_head(f->ft_value.u.data[i] / 10000000 % 10);
    sprintf(
      f->chip_ftversion[i],
      "%c%dV%d%dB%dC%d",
      v1,
      f->ft_value.u.data[i] / 1000000 % 10,
      f->ft_value.u.data[i] / 100000 % 10,
      f->ft_value.u.data[i] / 10000 % 10,
      f->ft_value.u.data[i] / 1000 % 10,
      f->ft_value.u.data[i] / 100 % 10);
  }
}
