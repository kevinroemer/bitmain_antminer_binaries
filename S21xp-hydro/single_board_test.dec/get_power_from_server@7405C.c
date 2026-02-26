int32_t __cdecl get_power_from_server(char *server_ip, int32_t port, uint32_t *power_result)
{
  char time_stamp[48]; // [sp+18h] [bp+10h] BYREF
  char tmp1[2048]; // [sp+48h] [bp+40h] BYREF
  json_error_t err; // [sp+848h] [bp+840h] BYREF
  char url[128]; // [sp+944h] [bp+93Ch] BYREF
  int32_t power_value; // [sp+9C4h] [bp+9BCh]
  json_t_0 *power_val; // [sp+9C8h] [bp+9C0h]
  char *power_info_json; // [sp+9CCh] [bp+9C4h]
  json_t_0 *val; // [sp+9D0h] [bp+9C8h]
  int32_t ret; // [sp+9D4h] [bp+9CCh]

  val = nullptr;
  ret = 0;
  memset(url, 0, sizeof(url));
  sprintf(url, "http://%s:%d/api/v1/power", server_ip, port);
  power_info_json = http_get(url, 1, 0);
  if ( power_info_json )
  {
    val = (json_t_0 *)json_loads(power_info_json, 0, &err);
    if ( val )
    {
      power_val = (json_t_0 *)json_object_get((const json_t *)val, "power");
      if ( power_val )
      {
        power_value = json_integer_value((const json_t *)power_val);
        if ( power_value <= 0 )
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s: IP not found.\n", "get_power_from_server");
          strcpy(tmp1, "IP not found.");
          log_to_file(tmp1, time_stamp);
          ret = -1;
        }
        else
        {
          *power_result = power_value;
        }
      }
      else
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s: no json object [power] found\n", "get_power_from_server");
        strcpy(tmp1, "no json object [power] found");
        log_to_file(tmp1, time_stamp);
        ret = -1;
      }
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: JSON decode failed(%d): %s\n", "get_power_from_server", err.line, err.text);
      snprintf(tmp1, 2048u, "JSON decode failed(%d): %s", err.line, err.text);
      log_to_file(tmp1, time_stamp);
      ret = -1;
    }

    json_decref_0(val);
    free(power_info_json);
    return ret;
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: http get failed\n", "get_power_from_server");
    strcpy(tmp1, "http get failed");
    log_to_file(tmp1, time_stamp);
    return -1;
  }
}
