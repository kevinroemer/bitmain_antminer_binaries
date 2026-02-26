// local variable allocation has failed, the output may be wrong!
void __cdecl upload_repaire_info_after_test(uint32_t err_code, char *test_name)
{
  size_t v2; // r0
  uint32_t err_codea; // [sp+14h] [bp+4h]
  char time_stamp_0[48]; // [sp+18h] [bp+8h] BYREF
  repaire_info_t time_stamp; // [sp+48h] [bp+38h] OVERLAPPED BYREF
  char tmp1[256]; // [sp+D0h] [bp+C0h] BYREF

  err_codea = err_code;
  if ( Local_Config_Information->Repair_Mode.Enable_Repair )
  {
    print_time_stamp((char *)&time_stamp, 48);
    printf("%s ", (const char *)&time_stamp);
    printf("%s : err_code:%d\n", "upload_repaire_info_after_test", err_codea);
    snprintf(tmp1, 256u, "err_code:%d", err_codea);
    log_to_file(tmp1, (char *)&time_stamp);
    lcd_common_show("Now upload", "repaire info", "pls wait.");
    memset(&time_stamp, 0, sizeof(time_stamp));
    v2 = strlen(sn.board_sn);
    memcpy(time_stamp.sn, sn.board_sn, v2);
    if ( err_codea >= 4096 )
    {
      print_time_stamp(time_stamp_0, 48);
      printf("%s ", time_stamp_0);
      printf(
        "%s : err_code:%d,err_info:%d\n",
        "upload_repaire_info_after_test",
        (unsigned __int16)err_codea,
        HIWORD(err_codea));
      snprintf(tmp1, 256u, "err_code:%d,err_info:%d", (unsigned __int16)err_codea, HIWORD(err_codea));
      log_to_file(tmp1, time_stamp_0);
      err_codea = (unsigned __int16)err_codea;
    }

    time_stamp.err = err_codea != 0;
    if ( err_codea )
    {
      if ( (err_codea & 0x200) != 0 )
      {
        append_err_code(time_stamp.err_code, "FX11");
      }

      if ( (err_codea & 0x400) != 0 )
      {
        append_err_code(time_stamp.err_code, "FX16");
      }

      if ( (err_codea & 2) != 0 || (err_codea & 4) != 0 )
      {
        append_err_code(time_stamp.err_code, "FX13");
      }

      if ( (err_codea & 0x20) != 0 || (err_codea & 0x40) != 0 || (err_codea & 0x80) != 0 || (err_codea & 0x100) != 0 )
      {
        append_err_code(time_stamp.err_code, "FX13");
      }
    }

    if ( !strncmp(test_name, "PT1new", 6u) )
    {
      time_stamp.test_process = 1;
    }

    else if ( !strncmp(test_name, "PT2", 3u) || !strncmp(test_name, "PT3", 3u) || !strncmp(test_name, "SWEEP", 5u) )
    {
      time_stamp.test_process = 2;
    }

    print_time_stamp(time_stamp_0, 48);
    printf("%s ", time_stamp_0);
    printf(
      "%s : sn:%s\nerr:%d\nerr_code:%s\ntest_name:%d\n\n",
      "upload_repaire_info_after_test",
      time_stamp.sn,
      time_stamp.err,
      time_stamp.err_code,
      time_stamp.test_process);
    snprintf(
      tmp1,
      256u,
      "sn:%s\nerr:%d\nerr_code:%s\ntest_name:%d\n",
      time_stamp.sn,
      time_stamp.err,
      time_stamp.err_code,
      time_stamp.test_process);
    log_to_file(tmp1, time_stamp_0);
    print_time_stamp(time_stamp_0, 48);
    printf("%s ", time_stamp_0);
    printf("%s : start upload repaire data,\n", "upload_repaire_info_after_test");
    strcpy(tmp1, "start upload repaire data,");
    log_to_file(tmp1, time_stamp_0);
    if ( upload_repaire_data(&time_stamp) )
    {
      lcd_common_show("Upload succ", "pls check.", nullptr);
    }
    else
    {
      lcd_common_show("Upload fail", "pls retry.", nullptr);
    }
  }
}
