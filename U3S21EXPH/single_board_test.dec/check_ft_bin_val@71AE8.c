bool __cdecl check_ft_bin_val(char fe_flag, int fe_ver, int ft_ver, int vol_bin, int ele_bin, int speed_bin, int col)
{
  char time_stamp[48]; // [sp+10h] [bp+10h] BYREF
  char tmp1[2052]; // [sp+40h] [bp+40h] BYREF

  if ( fe_flag == 70 || fe_flag == 69 )
  {
    if ( fe_ver <= 7 )
    {
      if ( ft_ver <= 63 )
      {
        if ( vol_bin <= 7 )
        {
          if ( ele_bin <= 3 )
          {
            if ( speed_bin <= 7 )
            {
              if ( col <= 15 )
              {
                return 1;
              }
              else
              {
                print_time_stamp(time_stamp, 48);
                sub_4B38C("%s ");
                sub_4B38C("%s: col is err:%d\n");
                sub_4B58C(tmp1, 2048u, "col is err:%d");
                log_to_file(tmp1, time_stamp);
                return 0;
              }
            }
            else
            {
              print_time_stamp(time_stamp, 48);
              sub_4B38C("%s ");
              sub_4B38C("%s: speed_bin is err:%d\n");
              sub_4B58C(tmp1, 2048u, "speed_bin is err:%d");
              log_to_file(tmp1, time_stamp);
              return 0;
            }
          }
          else
          {
            print_time_stamp(time_stamp, 48);
            sub_4B38C("%s ");
            sub_4B38C("%s: ele_bin is err:%d\n");
            sub_4B58C(tmp1, 2048u, "ele_bin is err:%d");
            log_to_file(tmp1, time_stamp);
            return 0;
          }
        }
        else
        {
          print_time_stamp(time_stamp, 48);
          sub_4B38C("%s ");
          sub_4B38C("%s: vol_bin is err:%d\n");
          sub_4B58C(tmp1, 2048u, "vol_bin is err:%d");
          log_to_file(tmp1, time_stamp);
          return 0;
        }
      }
      else
      {
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: ft_ver is err:%d\n");
        sub_4B58C(tmp1, 2048u, "ft_ver is err:%d");
        log_to_file(tmp1, time_stamp);
        return 0;
      }
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: fe_ver is err:%d\n");
      sub_4B58C(tmp1, 2048u, "fe_ver is err:%d");
      log_to_file(tmp1, time_stamp);
      return 0;
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: fe_flag is err:%d\n");
    sub_4B58C(tmp1, 2048u, "fe_flag is err:%d");
    log_to_file(tmp1, time_stamp);
    return 0;
  }
}
