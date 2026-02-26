int init_pic()
{
  char time_stamp[48]; // [sp+0h] [bp+0h] BYREF
  char tmp1[2048]; // [sp+30h] [bp+30h] BYREF
  int32_t pic_version; // [sp+834h] [bp+834h]

  pic_version = 0;
  if ( open_pic(gChain) >= 0 )
  {
    if ( reset_pic(gChain) && reset_pic(gChain) )
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: reset pic fail\n");
      strcpy(tmp1, "reset pic fail");
      log_to_file(tmp1, time_stamp);
      return 0;
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: reset pic ok\n");
      strcpy(tmp1, "reset pic ok");
      log_to_file(tmp1, time_stamp);
      if ( jump_from_loader_to_app(gChain) && jump_from_loader_to_app(gChain) )
      {
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: pic jump from loader to app fail\n");
        strcpy(tmp1, "pic jump from loader to app fail");
        log_to_file(tmp1, time_stamp);
        return 0;
      }
      else
      {
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: jump from loader to app ok\n");
        strcpy(tmp1, "jump from loader to app ok");
        log_to_file(tmp1, time_stamp);
        usleep((__useconds_t)&word_493E0);
        pic_version = get_pic_version(gChain);
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: PIC version: 0x%02x\n");
        sub_4B58C(tmp1, 2048u, "PIC version: 0x%02x");
        log_to_file(tmp1, time_stamp);
        usleep((__useconds_t)"_nist_prime_384");
        gStart_heart_beat = 1;
        if ( sub_4B2C8(&pic_heart_beat_id, nullptr, (void *(*)(void *))pic_heart_beat_func, nullptr) )
        {
          gStart_heart_beat = 0;
          sub_4B69C(pic_heart_beat_id, nullptr);
          print_time_stamp(time_stamp, 48);
          sub_4B38C("%s ");
          sub_4B38C("%s: Pic heart beat thread creat fail\n");
          strcpy(tmp1, "Pic heart beat thread creat fail");
          log_to_file(tmp1, time_stamp);
          return 0;
        }
        else
        {
          print_time_stamp(time_stamp, 48);
          sub_4B38C("%s ");
          sub_4B38C("%s: Creat pic heart beat function ok\n");
          strcpy(tmp1, "Creat pic heart beat function ok");
          log_to_file(tmp1, time_stamp);
          usleep(500000u);
          return 1;
        }
      }
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: open pic fail!!!\n");
    strcpy(tmp1, "open pic fail!!!");
    log_to_file(tmp1, time_stamp);
    return 0;
  }
}
