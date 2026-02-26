bool __cdecl upload_logs(char *file_path)
{
  size_t v2; // r0
  size_t v3; // r0
  size_t v4; // r0
  size_t v5; // r4
  size_t key_len; // r0
  json_t *v7; // r0
  json_t *v8; // r0
  json_t *v9; // r0
  json_t *v10; // r0
  json_t *v11; // r0
  json_t *v12; // r0
  json_t *v13; // r0
  json_t *v14; // r0
  size_t v15; // r0
  json_t *v16; // r0
  size_t v17; // r4
  size_t v18; // r0
  uint8_t signature[32]; // [sp+14h] [bp+Ch] BYREF
  char ip[32]; // [sp+34h] [bp+2Ch] BYREF
  uint8_t sig_message[100]; // [sp+54h] [bp+4Ch] BYREF
  char str_signature[100]; // [sp+B8h] [bp+B0h] BYREF
  test_info_t m_test_info; // [sp+11Ch] [bp+114h] BYREF
  char tmp42[2048]; // [sp+41Ch] [bp+414h] BYREF
  char time_str[24]; // [sp+C1Ch] [bp+C14h] BYREF
  int err_pos; // [sp+C34h] [bp+C2Ch] BYREF
  char nonce[20]; // [sp+C38h] [bp+C30h] BYREF
  time_t rawtime; // [sp+C4Ch] [bp+C44h] BYREF
  log_info_t m_info; // [sp+C50h] [bp+C48h] BYREF
  char *json_str; // [sp+DE0h] [bp+DD8h]
  int utf8_ck; // [sp+DE4h] [bp+DDCh]
  json_t_0 *data_json; // [sp+DE8h] [bp+DE0h]
  json_t_0 *upload_data; // [sp+DECh] [bp+DE4h]
  const char *SECRET; // [sp+DF0h] [bp+DE8h]
  const char *KEY; // [sp+DF4h] [bp+DECh]
  char *sn; // [sp+DF8h] [bp+DF0h]
  char *board_name; // [sp+DFCh] [bp+DF4h]
  char *miner_type; // [sp+E00h] [bp+DF8h]
  char *userId; // [sp+E04h] [bp+DFCh]
  unsigned __int64 time_val; // [sp+E08h] [bp+E00h]
  bool read_res; // [sp+E13h] [bp+E0Bh]
  char *resp; // [sp+E14h] [bp+E0Ch]
  int i; // [sp+E18h] [bp+E10h]
  bool upload_succ; // [sp+E1Fh] [bp+E17h]

  snprintf(tmp42, 2048u, "upload_logs:%s\n", file_path);
  applog(5, tmp42, 0);
  memset(&m_info, 0, sizeof(m_info));
  strcpy(m_info.path, file_path);
  pthread_mutex_lock(&file_mutex);
  read_res = read_compress_log_file(&m_info);
  pthread_mutex_unlock(&file_mutex);
  upload_succ = 0;
  if ( !read_res )
  {
    strcpy(tmp42, "read log file err.\n");
    applog(5, tmp42, 0);
    return upload_succ;
  }

  if ( m_info.data )
  {
    time_val = 0;
    time(&rawtime);
    memset(&m_test_info, 0, sizeof(m_test_info));
    get_test_info(file_path, &m_test_info);
    userId = m_test_info.fac;
    miner_type = m_test_info.miner_type;
    board_name = m_test_info.boardname;
    sn = m_test_info.sn;
    time_val = 1000LL * rawtime;
    snprintf(nonce, 20u, "%llu", time_val);
    printf("nonce:%s\n", nonce);
    KEY = "f5ece2e3-9b84-4052-a34a-645d3b5900a6";
    SECRET = "7796B3FFF1ECBA69A3CCB913C48BBD45";
    memset(sig_message, 0, sizeof(sig_message));
    memset(signature, 0, sizeof(signature));
    v2 = strlen((const char *)sig_message);
    strncat((char *)sig_message, userId, 99 - v2);
    v3 = strlen((const char *)sig_message);
    strncat((char *)sig_message, KEY, 99 - v3);
    v4 = strlen((const char *)sig_message);
    strncat((char *)sig_message, nonce, 99 - v4);
    v5 = strlen((const char *)sig_message);
    key_len = strlen(SECRET);
    hmac_sha256(signature, sig_message, v5, (const uint8_t *)SECRET, key_len);
    for ( i = 0; (unsigned int)i <= 31; ++i )
    {
      snprintf(&str_signature[2 * i], 100 - 2 * i, "%02X", signature[i]);
    }

    snprintf(tmp42, 2048u, "sig_message:%s\n", (const char *)sig_message);
    applog(5, tmp42, 0);
    snprintf(tmp42, 2048u, "signature:%s\n", str_signature);
    applog(5, tmp42, 0);
    memset(ip, 0, sizeof(ip));
    if ( get_ip(ip) )
    {
      strncpy(ip, "55.55.55.55", 31u);
    }

    upload_data = (json_t_0 *)json_object();
    v7 = json_string(userId);
    json_object_set_0(upload_data, "userId", (json_t_0 *)v7);
    v8 = json_string(nonce);
    json_object_set_0(upload_data, "nonce", (json_t_0 *)v8);
    v9 = json_string(str_signature);
    json_object_set_0(upload_data, "signature", (json_t_0 *)v9);
    v10 = json_string(miner_type);
    json_object_set_0(upload_data, "minerType", (json_t_0 *)v10);
    v11 = json_string(board_name);
    json_object_set_0(upload_data, "boardName", (json_t_0 *)v11);
    v12 = json_string(sn);
    json_object_set_0(upload_data, "sn", (json_t_0 *)v12);
    v13 = json_string(ip);
    json_object_set_0(upload_data, "ip", (json_t_0 *)v13);
    v14 = json_string("1");
    json_object_set_0(upload_data, "isCompress", (json_t_0 *)v14);
    data_json = (json_t_0 *)json_string(m_info.data);
    if ( data_json )
    {
      json_object_set_0(upload_data, "log", data_json);
    }
    else
    {
      v15 = strlen(m_info.data);
      snprintf(tmp42, 2048u, "warning:log data can not convert json,size:%d\n", v15);
      applog(5, tmp42, 0);
      err_pos = -1;
      utf8_ck = utf8_check_string_x(m_info.data, -1, &err_pos);
      snprintf(tmp42, 2048u, "\nutf8_ck:%d,err_pos:%d\n", utf8_ck, err_pos);
      applog(5, tmp42, 0);
      if ( !utf8_ck )
      {
        strcpy(tmp42, "Invalid UTF-8 \n");
        applog(5, tmp42, 0);
      }

      v16 = json_string_nocheck(m_info.data);
      json_object_set_0(upload_data, "log", (json_t_0 *)v16);
    }

    json_str = json_dumps((const json_t *)upload_data, 512u);
    if ( json_str )
    {
      v17 = json_object_size((const json_t *)upload_data);
      v18 = strlen(json_str);
      snprintf(tmp42, 2048u, "json keys:%d,json_str len:%d\n", v17, v18);
    }
    else
    {
      strcpy(tmp42, "json dumps err\n");
    }

    applog(5, tmp42, 0);
    if ( json_str )
    {
      resp = nullptr;
      memset(time_str, 0, sizeof(time_str));
      get_format_time(time_str);
      snprintf(tmp42, 2048u, "req ,time:%s\n", time_str);
      applog(5, tmp42, 0);
      if ( !strncmp("PT2", m_test_info.test_type, 3u)
        || !strncmp("SWEEP", m_test_info.test_type, 5u)
        || !strncmp("PT3", m_test_info.test_type, 3u)
        || !strncmp("PT1&PT3", m_test_info.test_type, 7u) )
      {
        resp = post_request("https://mtcs.bitmain.vip:443/public/api/mtc/uploadPtTwo.json", json_str);
      }

      else if ( !strncmp("PT1new", m_test_info.test_type, 6u) )
      {
        resp = post_request("https://mtcs.bitmain.vip:443/public/api/mtc/uploadPtOne.json", json_str);
      }
      else
      {
        snprintf(tmp42, 2048u, "err file type:%s.\n", m_test_info.test_type);
        applog(5, tmp42, 0);
      }

      get_format_time(time_str);
      snprintf(tmp42, 2048u, "resp ,time:%s\n", time_str);
      applog(5, tmp42, 0);
      if ( resp )
      {
        snprintf(tmp42, 2048u, "resp:\n%s\n", resp);
        applog(5, tmp42, 0);
        strcpy(tmp42, "\n");
        applog(5, tmp42, 0);
        free(resp);
        upload_succ = 1;
      }
      else
      {
        strcpy(tmp42, "resp no info\n");
        applog(5, tmp42, 0);
      }

      json_delete((json_t *)upload_data);
      free(json_str);
    }

    free(m_info.data);
    return upload_succ;
  }

  return 0;
}
