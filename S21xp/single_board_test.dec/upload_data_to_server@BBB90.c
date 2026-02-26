int __cdecl upload_data_to_server(repaire_info_t *p_repaire)
{
  json_t *v2; // r0
  json_t *v3; // r0
  json_t *v4; // r0
  json_t *v5; // r0
  size_t v6; // r4
  size_t v7; // r0
  size_t v8; // r4
  size_t v9; // r0
  char time_stamp[48]; // [sp+10h] [bp+8h] BYREF
  char tmp1[256]; // [sp+40h] [bp+38h] BYREF
  char time_str[24]; // [sp+140h] [bp+138h] BYREF
  char *resp; // [sp+158h] [bp+150h]
  char *json_str; // [sp+15Ch] [bp+154h]
  json_t *upload_item; // [sp+160h] [bp+158h]
  json_t *fixtureList; // [sp+164h] [bp+15Ch]
  json_t *upload_data; // [sp+168h] [bp+160h]
  int upload_succ; // [sp+16Ch] [bp+164h]

  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_204C90, time_stamp);
  printf("%s : upload data...\n", "upload_data_to_server");
  strcpy(tmp1, "upload data...");
  log_to_file(tmp1, time_stamp);
  upload_succ = 0;
  upload_data = json_object();
  fixtureList = json_array();
  upload_item = json_object();
  if ( !upload_data || !fixtureList || !upload_item )
  {
    return 0;
  }

  v2 = json_string(p_repaire->sn);
  json_object_set_1(upload_item, "sn", v2);
  v3 = json_integer(p_repaire->err);
  json_object_set_1(upload_item, "faultStatus", v3);
  if ( p_repaire->err )
  {
    v4 = json_string(p_repaire->err_code);
    json_object_set_1(upload_item, "faultCode", v4);
  }

  v5 = json_integer(p_repaire->test_process);
  json_object_set_1(upload_item, "testingPhase", v5);
  json_array_append_0(fixtureList, upload_item);
  json_object_set_1(upload_data, "fixtureList", fixtureList);
  json_str = json_dumps(upload_data, 512u);
  if ( json_str )
  {
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_204C90, time_stamp);
    v6 = json_object_size(upload_data);
    v7 = strlen(json_str);
    printf("%s : json keys:%d,json_str len:%d\n\n", "upload_data_to_server", v6, v7);
    v8 = json_object_size(upload_data);
    v9 = strlen(json_str);
    snprintf(tmp1, 256u, "json keys:%d,json_str len:%d\n", v8, v9);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_204C90, time_stamp);
    printf("%s : %s\n", "upload_data_to_server", json_str);
    snprintf(tmp1, 256u, "%s", json_str);
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_204C90, time_stamp);
    printf("%s : json dumps err\n\n", "upload_data_to_server");
    strcpy(tmp1, "json dumps err\n");
  }

  log_to_file(tmp1, time_stamp);
  if ( json_str )
  {
    resp = nullptr;
    memset(time_str, 0, sizeof(time_str));
    resp = post_request("https://mes.plm.bitmain.vip:443/public/api/mes/rma/uploadTextFixture.json", json_str);
    if ( resp )
    {
      puts("upload data succ");
      print_time_stamp(time_stamp, 48);
      printf((const char *)&off_204C90, time_stamp);
      printf("%s : resp:\n%s\n\n", "upload_data_to_server", resp);
      snprintf(tmp1, 256u, "resp:\n%s\n", resp);
      log_to_file(tmp1, time_stamp);
      print_time_stamp(time_stamp, 48);
      printf((const char *)&off_204C90, time_stamp);
      printf("%s : \n\n", "upload_data_to_server");
      strcpy(tmp1, "\n");
      log_to_file(tmp1, time_stamp);
      free(resp);
      upload_succ = 1;
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf((const char *)&off_204C90, time_stamp);
      printf("%s : resp no info\n\n", "upload_data_to_server");
      strcpy(tmp1, "resp no info\n");
      log_to_file(tmp1, time_stamp);
    }

    free(json_str);
  }

  json_delete(upload_data);
  return upload_succ;
}
