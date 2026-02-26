void __cdecl get_multiple_ft_bin_info_from_nv_format(uint32_t chain, char *ft_version, ft_bin_list_t *list)
{
  int v3; // r3
  int v4; // r3
  int ft_bin_id; // r0
  int v6; // r1
  int v7; // r0
  int v8; // r4
  int v9; // [sp+0h] [bp-10h]
  int v10; // [sp+0h] [bp-10h]
  int v11; // [sp+0h] [bp-10h]
  int v12; // [sp+4h] [bp-Ch]
  char time_stamp[48]; // [sp+20h] [bp+10h] BYREF
  char tmp1[2048]; // [sp+50h] [bp+40h] BYREF
  uint32_t ft_val; // [sp+850h] [bp+840h] BYREF
  int index; // [sp+854h] [bp+844h]
  bool list_exist; // [sp+859h] [bp+849h]
  bool multiple; // [sp+85Ah] [bp+84Ah]
  uint8_t multipe_head; // [sp+85Bh] [bp+84Bh]
  int i; // [sp+85Ch] [bp+84Ch]

  memset(list, 0, sizeof(ft_bin_list_t));
  multipe_head = *ft_version;
  multiple = (multipe_head & 128u) != 0;
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  v3 = (unsigned __int8)*ft_version;
  sub_4B38C("%s: ftversion[0]:%d\n");
  v4 = (unsigned __int8)*ft_version;
  sub_4B58C(tmp1, 2048u, "ftversion[0]:%d");
  log_to_file(tmp1, time_stamp);
  if ( multiple )
  {
    list_exist = (multipe_head & 0x40) != 0;
    if ( (multipe_head & 0x40) != 0 )
    {
      list->ft_bin_id = multipe_head & 0x3F;
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      ft_bin_id = list->ft_bin_id;
      sub_4B38C("%s: %d %d %d %d \n");
      v9 = list->ft_bin_id;
      sub_4B58C(tmp1, 2048u, "%d %d %d %d ");
      log_to_file(tmp1, time_stamp);
      index = 0;
      for ( i = 0; i <= 2; ++i )
      {
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        v6 = (unsigned __int8)ft_version[3 * i + 1];
        v7 = (unsigned __int8)ft_version[3 * i + 2];
        v10 = (unsigned __int8)ft_version[3 * i + 3];
        sub_4B38C("%s: get from str,ft_version:%d %d %d\n");
        v8 = (unsigned __int8)ft_version[3 * i + 1];
        v12 = (unsigned __int8)ft_version[3 * i + 3];
        v11 = (unsigned __int8)ft_version[3 * i + 2];
        sub_4B58C(tmp1, 2048u, "get from str,ft_version:%d %d %d");
        log_to_file(tmp1, time_stamp);
        sub_4B2D8(&ft_val, &ft_version[3 * i + 1], 3u);
        list->ft_bin[i].v = ft_val;
        if ( ((LOWORD(list->ft_bin[i].v) >> 4) & 0x3F) != 0 )
        {
          ++list->ft_bin_cnt;
        }
      }

      log_out_multiple_ft_bin_info(list);
    }
  }
}
