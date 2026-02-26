bool __cdecl upload_logs(char *file_path)
{
  size_t v2; // r0
  size_t v3; // r0
  size_t v4; // r0
  size_t v5; // r4
  size_t key_len; // r0
  uint8_t signature[32]; // [sp+14h] [bp+Ch] BYREF
  char ip[32]; // [sp+34h] [bp+2Ch] BYREF
  uint8_t sig_message[100]; // [sp+54h] [bp+4Ch] BYREF
  char str_signature[100]; // [sp+B8h] [bp+B0h] BYREF
  test_info_t m_test_info; // [sp+11Ch] [bp+114h] BYREF
  char time_str[24]; // [sp+41Ch] [bp+414h] BYREF
  int err_pos; // [sp+434h] [bp+42Ch] BYREF
  char nonce[20]; // [sp+438h] [bp+430h] BYREF
  time_t rawtime; // [sp+44Ch] [bp+444h] BYREF
  log_info_t m_info; // [sp+450h] [bp+448h] BYREF
  char *json_str; // [sp+5E0h] [bp+5D8h]
  int utf8_ck; // [sp+5E4h] [bp+5DCh]
  json_t_0 *jdata; // [sp+5E8h] [bp+5E0h]
  json_t_0 *jcompress; // [sp+5ECh] [bp+5E4h]
  json_t_0 *jip; // [sp+5F0h] [bp+5E8h]
  json_t_0 *jsn; // [sp+5F4h] [bp+5ECh]
  json_t_0 *jboard_name; // [sp+5F8h] [bp+5F0h]
  json_t_0 *jminer_type; // [sp+5FCh] [bp+5F4h]
  json_t_0 *jsignature; // [sp+600h] [bp+5F8h]
  json_t_0 *jnonce; // [sp+604h] [bp+5FCh]
  json_t_0 *jusrId; // [sp+608h] [bp+600h]
  json_t_0 *upload_data; // [sp+60Ch] [bp+604h]
  const char *SECRET; // [sp+610h] [bp+608h]
  const char *KEY; // [sp+614h] [bp+60Ch]
  char *sn; // [sp+618h] [bp+610h]
  char *board_name; // [sp+61Ch] [bp+614h]
  char *miner_type; // [sp+620h] [bp+618h]
  char *userId; // [sp+624h] [bp+61Ch]
  unsigned __int64 time_val; // [sp+628h] [bp+620h]
  bool read_res; // [sp+633h] [bp+62Bh]
  char *resp; // [sp+634h] [bp+62Ch]
  int i; // [sp+638h] [bp+630h]
  bool upload_succ; // [sp+63Fh] [bp+637h]

  memset(&m_info, 0, sizeof(m_info));
  strcpy(m_info.path, file_path);
  pthread_mutex_lock(&file_mutex);
  read_res = read_compress_log_file(&m_info);
  pthread_mutex_unlock(&file_mutex);
  upload_succ = 0;
  if ( !read_res )
  {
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

    memset(ip, 0, sizeof(ip));
    if ( get_ip(ip) )
    {
      strncpy(ip, "55.55.55.55", 31u);
    }

    upload_data = (json_t_0 *)json_object();
    jusrId = (json_t_0 *)json_string(userId);
    jnonce = (json_t_0 *)json_string(nonce);
    jsignature = (json_t_0 *)json_string(str_signature);
    jminer_type = (json_t_0 *)json_string(miner_type);
    jboard_name = (json_t_0 *)json_string(board_name);
    jsn = (json_t_0 *)json_string(sn);
    jip = (json_t_0 *)json_string(ip);
    jcompress = (json_t_0 *)json_string("1");
    jdata = (json_t_0 *)json_string(m_info.data);
    json_object_set_0(upload_data, "userId", jusrId);
    json_object_set_0(upload_data, "nonce", jnonce);
    json_object_set_0(upload_data, "signature", jsignature);
    json_object_set_0(upload_data, "minerType", jminer_type);
    json_object_set_0(upload_data, "boardName", jboard_name);
    json_object_set_0(upload_data, "sn", jsn);
    json_object_set_0(upload_data, "ip", jip);
    json_object_set_0(upload_data, "isCompress", jcompress);
    if ( jdata
      || (err_pos = -1,
          utf8_ck = utf8_check_string_x(m_info.data, -1, &err_pos),
          (jdata = (json_t_0 *)json_string_nocheck(m_info.data)) != nullptr) )
    {
      json_object_set_0(upload_data, "log", jdata);
    }

    json_str = json_dumps((const json_t *)upload_data, 512u);
    if ( upload_data )
    {
      json_delete((json_t *)upload_data);
    }

    if ( json_str )
    {
      resp = nullptr;
      memset(time_str, 0, sizeof(time_str));
      get_format_time(time_str);
      if ( !strncmp("PT2", m_test_info.test_type, 3u)
        || !strncmp("SWEEP", m_test_info.test_type, 5u)
        || !strncmp("PT3", m_test_info.test_type, 3u) )
      {
        resp = post_request("https://mtcs.bitmain.vip:443/public/api/mtc/uploadPtTwo.json", json_str);
      }

      else if ( !strncmp("PT1new", m_test_info.test_type, 6u) )
      {
        resp = post_request("https://mtcs.bitmain.vip:443/public/api/mtc/uploadPtOne.json", json_str);
      }

      get_format_time(time_str);
      if ( resp )
      {
        free(resp);
        upload_succ = 1;
      }

      free(json_str);
    }

    free(m_info.data);
    return upload_succ;
  }

  return 0;
}
