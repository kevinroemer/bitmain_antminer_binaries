bool __cdecl check_whether_MES_system_submit_result_is_correct(json_t *response)
{
  const char *v1; // r0
  const char *v2; // r0
  const char *v3; // r0
  const char *v4; // r0
  const char *v5; // r0
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[256]; // [sp+38h] [bp+38h] BYREF
  json_t *result; // [sp+138h] [bp+138h]
  bool ret; // [sp+13Fh] [bp+13Fh]
  json_t *msg; // [sp+140h] [bp+140h]
  json_t *code; // [sp+144h] [bp+144h]

  code = nullptr;
  msg = nullptr;
  ret = 0;
  result = json_object_get(response, "result");
  if ( result && result->type == JSON_OBJECT )
  {
    code = json_object_get(result, "code");
    if ( code && code->type == JSON_STRING )
    {
      v1 = json_string_value(code);
      if ( !strcmp(v1, "000000") )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : submit result success\n\n", "check_whether_MES_system_submit_result_is_correct");
        strcpy(tmp1, "submit result success\n");
        log_to_file(tmp1, time_stamp);
        ret = 1;
      }
      else
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        v2 = json_string_value(code);
        printf("%s : submit result fail! code: %s\n\n", "check_whether_MES_system_submit_result_is_correct", v2);
        v3 = json_string_value(code);
        snprintf(tmp1, 256u, "submit result fail! code: %s\n", v3);
        log_to_file(tmp1, time_stamp);
        msg = json_object_get(result, "msg");
        if ( msg && msg->type == JSON_STRING )
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          v4 = json_string_value(msg);
          printf("%s : submit result fail! msg: %s\n\n", "check_whether_MES_system_submit_result_is_correct", v4);
          v5 = json_string_value(msg);
          snprintf(tmp1, 256u, "submit result fail! msg: %s\n", v5);
          log_to_file(tmp1, time_stamp);
          ret = 0;
        }
        else
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : Don't get msg in result\n\n", "check_whether_MES_system_submit_result_is_correct");
          strcpy(tmp1, "Don't get msg in result\n");
          log_to_file(tmp1, time_stamp);
          ret = 0;
        }
      }
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : Don't get code in result\n\n", "check_whether_MES_system_submit_result_is_correct");
      strcpy(tmp1, "Don't get code in result\n");
      log_to_file(tmp1, time_stamp);
      ret = 0;
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : Don't find result in submit result responce\n", "check_whether_MES_system_submit_result_is_correct");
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
