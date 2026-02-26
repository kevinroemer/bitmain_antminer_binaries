void __cdecl set_multiple_ft_bin_info_to_nv_format(ft_bin_list_t *list, char *ft_version, int len)
{
  int v3; // r3
  int v4; // r3
  int v5; // r1
  int v6; // r0
  int v7; // r4
  int v8; // [sp+0h] [bp-8h]
  int v9; // [sp+0h] [bp-8h]
  int v10; // [sp+4h] [bp-4h]
  char time_stamp[48]; // [sp+18h] [bp+10h] BYREF
  char tmp1[2048]; // [sp+48h] [bp+40h] BYREF
  uint32_t ft_val; // [sp+848h] [bp+840h] BYREF
  int i; // [sp+84Ch] [bp+844h]

  memset(ft_version, 0, len);
  if ( list->ft_bin_cnt )
  {
    *ft_version = list->ft_bin_id | 0xC0;
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    v3 = (unsigned __int8)*ft_version;
    sub_4B38C("%s: ftversion[0]:%d\n");
    v4 = (unsigned __int8)*ft_version;
    sub_4B58C(tmp1, 2048u, "ftversion[0]:%d");
    log_to_file(tmp1, time_stamp);
    for ( i = 0; list->ft_bin_cnt > i; ++i )
    {
      ft_val = list->ft_bin[i].v;
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: ft_val:%d\n");
      sub_4B58C(tmp1, 2048u, "ft_val:%d");
      log_to_file(tmp1, time_stamp);
      sub_4B2D8(&ft_version[3 * i + 1], &ft_val, 3u);
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      v5 = (unsigned __int8)ft_version[3 * i + 1];
      v6 = (unsigned __int8)ft_version[3 * i + 2];
      v8 = (unsigned __int8)ft_version[3 * i + 3];
      sub_4B38C("%s: ft_version:%d %d %d\n");
      v7 = (unsigned __int8)ft_version[3 * i + 1];
      v10 = (unsigned __int8)ft_version[3 * i + 3];
      v9 = (unsigned __int8)ft_version[3 * i + 2];
      sub_4B58C(tmp1, 2048u, "ft_version:%d %d %d");
      log_to_file(tmp1, time_stamp);
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: ft_bin_cnt is 0.\n");
    strcpy(tmp1, "ft_bin_cnt is 0.");
    log_to_file(tmp1, time_stamp);
  }
}
