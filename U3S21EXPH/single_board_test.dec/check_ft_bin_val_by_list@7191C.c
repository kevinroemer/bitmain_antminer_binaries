bool __cdecl check_ft_bin_val_by_list(ft_bin_list_t *list)
{
  int ft_bin_id; // r3
  int v2; // r3
  char time_stamp[48]; // [sp+18h] [bp+8h] BYREF
  char tmp1[2051]; // [sp+48h] [bp+38h] BYREF
  int i; // [sp+84Ch] [bp+83Ch]

  if ( list->ft_bin_id <= 63u )
  {
    for ( i = 0; list->ft_bin_cnt > i; ++i )
    {
      if ( !check_ft_bin_val(
              70,
              (*(_BYTE *)&list->ft_bin[i].u >> 1) & 7,
              (LOWORD(list->ft_bin[i].v) >> 4) & 0x3F,
              (*((_BYTE *)&list->ft_bin[i].u + 1) >> 2) & 7,
              (*((_BYTE *)&list->ft_bin[i].u + 1) >> 5) & 3,
              (list->ft_bin[i].v >> 15) & 7,
              BYTE2(list->ft_bin[i].v) >> 4) )
      {
        return 0;
      }
    }

    return 1;
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    ft_bin_id = list->ft_bin_id;
    sub_4B38C("%s: ft_bin_id is err:%d\n");
    v2 = list->ft_bin_id;
    sub_4B58C(tmp1, 2048u, "ft_bin_id is err:%d");
    log_to_file(tmp1, time_stamp);
    return 0;
  }
}
