bool check_whether_MES_system_response_is_correct()
{
  const char *v0; // r0
  char time_stamp[48]; // [sp+0h] [bp+0h] BYREF
  char tmp1[2048]; // [sp+30h] [bp+30h] BYREF
  json_t_0 *msg; // [sp+830h] [bp+830h]
  json_t_0 *code; // [sp+834h] [bp+834h]
  json_t_0 *result; // [sp+838h] [bp+838h]
  bool ret; // [sp+83Fh] [bp+83Fh]

  code = nullptr;
  msg = nullptr;
  ret = 0;
  result = (json_t_0 *)json_object_get((const json_t *)MES_system_config_File, "result");
  if ( result && !*(_DWORD *)result->gap0 )
  {
    code = (json_t_0 *)json_object_get((const json_t *)result, "code");
    if ( code && *(_DWORD *)code->gap0 == 2 )
    {
      v0 = json_string_value((const json_t *)code);
      if ( sub_4B648(v0, "000000") )
      {
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        json_string_value((const json_t *)code);
        sub_4B38C("%s: Get MES system config information fail. code: %s\n");
        json_string_value((const json_t *)code);
        sub_4B58C(tmp1, 2048u, "Get MES system config information fail. code: %s");
        log_to_file(tmp1, time_stamp);
        msg = (json_t_0 *)json_object_get((const json_t *)result, "msg");
        if ( msg && *(_DWORD *)msg->gap0 == 2 )
        {
          lcd_clear_result();
          lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
          lcd_show(1, "MES system");
          lcd_show(2, "return error");
          lcd_show(3, "response");
          print_time_stamp(time_stamp, 48);
          sub_4B38C("%s ");
          json_string_value((const json_t *)msg);
          sub_4B38C("%s: Get MES system config information fail. msg: %s\n");
          json_string_value((const json_t *)msg);
          sub_4B58C(tmp1, 2048u, "Get MES system config information fail. msg: %s");
          log_to_file(tmp1, time_stamp);
          ret = 0;
        }
        else
        {
          lcd_clear_result();
          lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
          lcd_show(1, "Don't find");
          lcd_show(2, "msg in MES");
          lcd_show(3, "system response");
          print_time_stamp(time_stamp, 48);
          sub_4B38C("%s ");
          sub_4B38C("%s: Don't get msg in result\n\n");
          strcpy(tmp1, "Don't get msg in result\n");
          log_to_file(tmp1, time_stamp);
          ret = 0;
        }
      }
      else
      {
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: Get MES system config information success\n");
        strcpy(tmp1, "Get MES system config information success");
        log_to_file(tmp1, time_stamp);
        ret = 1;
      }
    }
    else
    {
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "Don't find");
      lcd_show(2, "code in MES");
      lcd_show(3, "system response");
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: Don't get code in result\n");
      strcpy(tmp1, "Don't get code in result");
      log_to_file(tmp1, time_stamp);
      ret = 0;
    }
  }
  else
  {
    lcd_clear_result();
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    lcd_show(1, "Don't find");
    lcd_show(2, "result in MES");
    lcd_show(3, "system response");
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: Don't find result in MES system responce\n");
    strcpy(tmp1, "Don't find result in MES system responce");
    log_to_file(tmp1, time_stamp);
    ret = 0;
  }

  if ( result )
  {
    json_decref_1(result);
  }

  return ret;
}
