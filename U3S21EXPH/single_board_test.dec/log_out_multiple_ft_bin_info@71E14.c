void __cdecl log_out_multiple_ft_bin_info(ft_bin_list_t *list)
{
  int ft_bin_id; // r2
  int ft_bin_cnt; // r3
  int v3; // r2
  int v4; // lr
  int v5; // [sp+0h] [bp-18h]
  int v6; // [sp+0h] [bp-18h]
  int v7; // [sp+0h] [bp-18h]
  int v8; // [sp+4h] [bp-14h]
  int v9; // [sp+4h] [bp-14h]
  int v10; // [sp+8h] [bp-10h]
  int v11; // [sp+8h] [bp-10h]
  uint32_t v12; // [sp+Ch] [bp-Ch]
  int v13; // [sp+Ch] [bp-Ch]
  int v14; // [sp+10h] [bp-8h]
  uint32_t v15; // [sp+10h] [bp-8h]
  int v16; // [sp+14h] [bp-4h]
  char time_stamp[48]; // [sp+2Ch] [bp+14h] BYREF
  char tmp1[2048]; // [sp+5Ch] [bp+44h] BYREF
  int i; // [sp+85Ch] [bp+844h]

  if ( list )
  {
    if ( list->ft_bin_cnt )
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      ft_bin_id = list->ft_bin_id;
      ft_bin_cnt = list->ft_bin_cnt;
      sub_4B38C("%s: ft_bin_id:%d,ft_bin_cnt:%d\n");
      v3 = list->ft_bin_id;
      v5 = list->ft_bin_cnt;
      sub_4B58C(tmp1, 2048u, "ft_bin_id:%d,ft_bin_cnt:%d");
      log_to_file(tmp1, time_stamp);
      for ( i = 0; list->ft_bin_cnt > i; ++i )
      {
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        list->ft_bin[i].u;
        v4 = (*(_BYTE *)&list->ft_bin[i].u >> 1) & 7;
        v14 = BYTE2(list->ft_bin[i].v) >> 4;
        v12 = (list->ft_bin[i].v >> 15) & 7;
        v10 = (*((_BYTE *)&list->ft_bin[i].u + 1) >> 5) & 3;
        v8 = (*((_BYTE *)&list->ft_bin[i].u + 1) >> 2) & 7;
        v6 = (LOWORD(list->ft_bin[i].v) >> 4) & 0x3F;
        sub_4B38C("%s: FT info:%c%dV%02dB%dC%d BIN%d,col:%d\n");
        list->ft_bin[i].u;
        v16 = BYTE2(list->ft_bin[i].v) >> 4;
        v15 = (list->ft_bin[i].v >> 15) & 7;
        v13 = (*((_BYTE *)&list->ft_bin[i].u + 1) >> 5) & 3;
        v11 = (*((_BYTE *)&list->ft_bin[i].u + 1) >> 2) & 7;
        v9 = (LOWORD(list->ft_bin[i].v) >> 4) & 0x3F;
        v7 = (*(_BYTE *)&list->ft_bin[i].u >> 1) & 7;
        sub_4B58C(tmp1, 2048u, "FT info:%c%dV%02dB%dC%d BIN%d,col:%d");
        log_to_file(tmp1, time_stamp);
      }
    }
  }
}
