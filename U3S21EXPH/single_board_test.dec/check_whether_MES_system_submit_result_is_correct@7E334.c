bool __cdecl check_whether_MES_system_submit_result_is_correct(json_t_0 *response)
{
  const char *v1; // r0
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+38h] [bp+38h] BYREF
  json_t_0 *result; // [sp+838h] [bp+838h]
  bool ret; // [sp+83Fh] [bp+83Fh]
  json_t_0 *msg; // [sp+840h] [bp+840h]
  json_t_0 *code; // [sp+844h] [bp+844h]

  code = nullptr;
  msg = nullptr;
  ret = 0;
  result = (json_t_0 *)json_object_get((const json_t *)response, "result");
  if ( result && !*(_DWORD *)result->gap0 )
  {
    code = (json_t_0 *)json_object_get((const json_t *)result, "code");
    if ( code && *(_DWORD *)code->gap0 == 2 )
    {
      v1 = json_string_value((const json_t *)code);
      if ( sub_4B648(v1, "000000") )
      {
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        json_string_value((const json_t *)code);
        sub_4B38C("%s: submit result fail! code: %s\n\n");
        json_string_value((const json_t *)code);
        sub_4B58C(tmp1, 2048u, "submit result fail! code: %s\n");
        log_to_file(tmp1, time_stamp);
        msg = (json_t_0 *)json_object_get((const json_t *)result, "msg");
        if ( msg && *(_DWORD *)msg->gap0 == 2 )
        {
          print_time_stamp(time_stamp, 48);
          sub_4B38C("%s ");
          json_string_value((const json_t *)msg);
          sub_4B38C("%s: submit result fail! msg: %s\n\n");
          json_string_value((const json_t *)msg);
          sub_4B58C(tmp1, 2048u, "submit result fail! msg: %s\n");
          log_to_file(tmp1, time_stamp);
          ret = 0;
        }
        else
        {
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
        sub_4B38C("%s: submit result success\n\n");
        strcpy(tmp1, "submit result success\n");
        log_to_file(tmp1, time_stamp);
        ret = 1;
      }
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: Don't get code in result\n\n");
      strcpy(tmp1, "Don't get code in result\n");
      log_to_file(tmp1, time_stamp);
      ret = 0;
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: Don't find result in submit result responce\n");
    strcpy(tmp1, "Don't find result in submit result responce");
    log_to_file(tmp1, time_stamp);
    ret = 0;
  }

  if ( result )
  {
    json_decref_1(result);
  }

  if ( code )
  {
    json_decref_1(code);
  }

  if ( msg )
  {
    json_decref_1(msg);
  }

  return ret;
}
