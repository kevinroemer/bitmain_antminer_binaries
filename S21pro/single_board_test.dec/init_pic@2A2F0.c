int init_pic()
{
  char time_stamp[48]; // [sp+0h] [bp+0h] BYREF
  char tmp1[256]; // [sp+30h] [bp+30h] BYREF
  int32_t pic_version; // [sp+134h] [bp+134h]

  pic_version = 0;
  if ( open_pic(gChain) >= 0 )
  {
    if ( reset_pic(gChain) && reset_pic(gChain) )
    {
      gHistory_Result[gPattern_test_counter].pic_ok = 0;
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "reset pic");
      lcd_show(2, "fail");
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : reset pic fail\n", "init_pic");
      strcpy(tmp1, "reset pic fail");
      log_to_file(tmp1, time_stamp);
      return 0;
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : reset pic ok\n", "init_pic");
      strcpy(tmp1, "reset pic ok");
      log_to_file(tmp1, time_stamp);
      if ( jump_from_loader_to_app(gChain) && jump_from_loader_to_app(gChain) )
      {
        gHistory_Result[gPattern_test_counter].pic_ok = 0;
        lcd_clear_result();
        lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
        lcd_show(1, "Pic jump to");
        lcd_show(2, "App mode");
        lcd_show(3, "fail");
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : pic jump from loader to app fail\n", "init_pic");
        strcpy(tmp1, "pic jump from loader to app fail");
        log_to_file(tmp1, time_stamp);
        return 0;
      }
      else
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : jump from loader to app ok\n", "init_pic");
        strcpy(tmp1, "jump from loader to app ok");
        log_to_file(tmp1, time_stamp);
        usleep(300000u);
        pic_version = get_pic_version(gChain);
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : PIC version: 0x%02x\n", "init_pic", pic_version);
        snprintf(tmp1, 256u, "PIC version: 0x%02x", pic_version);
        log_to_file(tmp1, time_stamp);
        usleep(200000u);
        gStart_heart_beat = 1;
        if ( pthread_create(&pic_heart_beat_id, nullptr, (void *(*)(void *))pic_heart_beat_func, nullptr) )
        {
          gStart_heart_beat = 0;
          pthread_join(pic_heart_beat_id, nullptr);
          lcd_clear_result();
          lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
          lcd_show(1, "Pic heart beat");
          lcd_show(2, "Creat  fail");
          lcd_show(3, "Start again");
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : Pic heart beat thread creat fail\n", "init_pic");
          strcpy(tmp1, "Pic heart beat thread creat fail");
          log_to_file(tmp1, time_stamp);
          return 0;
        }
        else
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : Creat pic heart beat function ok\n", "init_pic");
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
    gHistory_Result[gPattern_test_counter].pic_ok = 0;
    lcd_clear_result();
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    lcd_show(1, "open pic");
    lcd_show(2, "fail");
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : open pic fail!!!\n", "init_pic");
    strcpy(tmp1, "open pic fail!!!");
    log_to_file(tmp1, time_stamp);
    return 0;
  }
}
