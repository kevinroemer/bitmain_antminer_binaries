int __cdecl hmac_get_url_message(
        const char *port_name,
        const char *user_id,
        const char *key,
        char *payload,
        char *response_msg)
{
  double v5; // d0
  size_t v6; // r0
  size_t v7; // r0
  size_t v8; // r4
  size_t key_len; // r0
  const char *v11; // r0
  const char *v12; // r0
  const char *v13; // r0
  const char *v14; // r0
  char time_stamp_0[48]; // [sp+28h] [bp+10h] BYREF
  char time_stamp[48]; // [sp+58h] [bp+40h] BYREF
  char v22[160]; // [sp+B4h] [bp+9Ch] BYREF
  char tmp1[256]; // [sp+154h] [bp+13Ch] BYREF
  timeval stime; // [sp+254h] [bp+23Ch] BYREF
  timeval tv_now; // [sp+25Ch] [bp+244h] BYREF
  char signature_msg[68]; // [sp+264h] [bp+24Ch] BYREF
  uint8_t signature[32]; // [sp+2A8h] [bp+290h] BYREF
  uint8_t sig_message[100]; // [sp+2C8h] [bp+2B0h] BYREF
  char nonce[20]; // [sp+32Ch] [bp+314h] BYREF
  char get_url[1000]; // [sp+340h] [bp+328h] BYREF
  json_t_0 *msg; // [sp+728h] [bp+710h]
  int time_diff; // [sp+72Ch] [bp+714h]
  json_t_0 *offset; // [sp+730h] [bp+718h]
  json_t_0 *results; // [sp+734h] [bp+71Ch]
  json_t_0 *array; // [sp+738h] [bp+720h]
  json_t_0 *val; // [sp+73Ch] [bp+724h]
  char *response; // [sp+740h] [bp+728h]
  int i; // [sp+744h] [bp+72Ch]

  memset(get_url, 0, sizeof(get_url));
  memset(nonce, 0, sizeof(nonce));
  memset(sig_message, 0, sizeof(sig_message));
  memset(signature, 0, sizeof(signature));
  memset(signature_msg, 0, 65u);
  gettimeofday(&tv_now, nullptr);
  sprintf(nonce, "%ld", tv_now.tv_sec);
  strncat((char *)sig_message, port_name, 99u);
  v6 = strlen((const char *)sig_message);
  strncat((char *)sig_message, user_id, 99 - v6);
  v7 = strlen((const char *)sig_message);
  strncat((char *)sig_message, nonce, 99 - v7);
  v8 = strlen((const char *)sig_message);
  key_len = strlen(key);
  hmac_sha256(signature, sig_message, v8, (const uint8_t *)key, key_len);
  for ( i = 0; i <= 31; ++i )
  {
    sprintf(&signature_msg[2 * i], "%02x", signature[i]);
  }

  snprintf(
    get_url,
    1000u,
    "%s/1?PortName=%s&Userid=%s&Nonce=%s&Signature=%s&json=%s",
    "http://mes.bitmain.vip:51611/api/Default/GetMes",
    port_name,
    user_id,
    nonce,
    signature_msg,
    payload);
  response = http_get(get_url, 0, 0);
  if ( response )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : response messge:%s\n", "hmac_get_url_message", response);
    snprintf(tmp1, 256u, "response messge:%s", response);
    log_to_file(tmp1, time_stamp);
    val = nullptr;
    val = (json_t_0 *)json_loads(response, 0, (json_error_t *)time_stamp);
    free(response);
    if ( val )
    {
      if ( *(_DWORD *)val->gap0 != 1 )
      {
        goto LABEL_xB3C2;
      }

      array = (json_t_0 *)json_array_get((const json_t *)val, 0);
      if ( !array || *(_DWORD *)array->gap0 )
      {
        goto LABEL_xB3C2;
      }

      results = (json_t_0 *)json_object_get((const json_t *)array, "results");
      if ( results && *(_DWORD *)results->gap0 == 2 )
      {
        v11 = json_string_value((const json_t *)results);
        if ( !strncasecmp(v11, "ok", 2u) )
        {
          print_time_stamp(time_stamp_0, 48);
          printf("%s ", time_stamp_0);
          printf("%s : result ok\n", "hmac_get_url_message");
          strcpy(tmp1, "result ok");
          log_to_file(tmp1, time_stamp_0);
          json_decref_0(val);
          return 0;
        }

        v12 = json_string_value((const json_t *)results);
        if ( !strncasecmp(v12, "ng", 2u) )
        {
          offset = (json_t_0 *)json_object_get((const json_t *)array, "offset");
          if ( offset )
          {
            if ( *(_DWORD *)offset->gap0 == 2 )
            {
              v13 = json_string_value((const json_t *)offset);
              atof(v13);
              time_diff = (int)v5;
              stime.tv_sec = 0;
              stime.tv_usec = 0;
              gettimeofday(&stime, nullptr);
              stime.tv_sec += time_diff;
              settimeofday(&stime, nullptr);
              print_time_stamp(time_stamp_0, 48);
              printf("%s ", time_stamp_0);
              printf("%s : result ng and set new time offset\n", "hmac_get_url_message");
              strcpy(tmp1, "result ng and set new time offset");
              log_to_file(tmp1, time_stamp_0);
              json_decref_0(val);
              return time_diff;
            }
          }
        }
      }

      msg = (json_t_0 *)json_object_get((const json_t *)array, "msg");
      if ( !msg || *(_DWORD *)msg->gap0 != 2 )
      {
LABEL_xB3C2:
        json_decref_0(val);
        return 1;
      }

      if ( response_msg )
      {
        v14 = json_string_value((const json_t *)msg);
        strncpy(response_msg, v14, 100u);
      }

      json_decref_0(val);
      return -2;
    }
    else
    {
      print_time_stamp(time_stamp_0, 48);
      printf("%s ", time_stamp_0);
      printf("%s : JSON decode failed(%d): %s\n", "hmac_get_url_message", *(_DWORD *)time_stamp, v22);
      snprintf(tmp1, 256u, "JSON decode failed(%d): %s", *(_DWORD *)time_stamp, v22);
      log_to_file(tmp1, time_stamp_0);
      return 1;
    }
  }
  else
  {
    if ( response_msg )
    {
      strncpy(response_msg, "mes disconnect", 100u);
    }

    return -1;
  }
}
