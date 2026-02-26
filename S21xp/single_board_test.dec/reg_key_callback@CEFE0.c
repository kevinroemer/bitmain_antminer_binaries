int32_t __fastcall reg_key_callback(bitmain_key_callback function)
{
  void (**v2)(ui_type_e, bitmain_key_status_e); // r2
  int v3; // r3
  int32_t v5; // r4
  uint32_t v7; // r0
  uint32_t v8; // r0
  char tmp42[2048]; // [sp+0h] [bp-800h] BYREF

  if ( pthread_mutex_lock(&ui_api_mutex) )
  {
    strcpy(tmp42, "failed to api lock\n");
    applog(0, tmp42, 0);
    return -1;
  }
  else
  {
    if ( !reged_6967 )
    {
      v7 = convert_ui_type_to_port(RESET_KEY);
      gpio_reg_callback(v7, gpio_key_callback);
      v8 = convert_ui_type_to_port(IP_REPORT_KEY);
      gpio_reg_callback(v8, gpio_key_callback);
      reged_6967 = 1;
    }

    v2 = ui_callback;
    v3 = 0;
    while ( *v2++ )
    {
      if ( ++v3 == 5 )
      {
        v5 = -2;
        strcpy(tmp42, "no more listener available\n");
        applog(0, tmp42, 0);
        goto LABEL_xF032;
      }
    }

    v5 = 0;
    *(&ui_pull_thread + v3 + 8) = (int)function;

LABEL_xF032:
    pthread_mutex_unlock(&ui_api_mutex);
    return v5;
  }
}
