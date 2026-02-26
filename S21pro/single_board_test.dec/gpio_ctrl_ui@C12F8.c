int32_t __fastcall gpio_ctrl_ui(ui_type_e type, ui_status_e status)
{
  uint32_t v3; // r5
  clib_map *v4; // r4
  int32_t v5; // r4
  clib_map *v7; // r0
  uint32_t key; // [sp+Ch] [bp-808h] BYREF
  char tmp42[2048]; // [sp+10h] [bp-804h] BYREF

  v3 = convert_ui_type_to_port(type);
  if ( v3 )
  {
    if ( pthread_mutex_lock(&ui_api_mutex) )
    {
      strcpy(tmp42, "failed to api lock\n");
      applog(0, tmp42, 0);
      return -1;
    }
    else
    {
      if ( status == UI_OFF )
      {
        remove_port_form_gpio_map(v3, ui_flicker_map);
        v5 = gpio_write(v3, 0);
      }

      else if ( status )
      {
        if ( status == UI_FLICKER )
        {
          v4 = ui_flicker_map;
          key = v3;
          if ( ui_flicker_map && !exists_c_map(ui_flicker_map, &key) )
          {
            v7 = v4;
            *(_DWORD *)tmp42 = 200;
            v5 = -1;
            *(_DWORD *)&tmp42[4] = 0;
            *(_DWORD *)&tmp42[8] = 1;
            insert_c_map(v7, &key, 4u, tmp42, 12u);
          }
          else
          {
            v5 = -1;
          }
        }
        else
        {
          v5 = -2;
          strcpy(tmp42, "unsuported led status\n");
          applog(0, tmp42, 0);
        }
      }
      else
      {
        remove_port_form_gpio_map(v3, ui_flicker_map);
        v5 = gpio_write(v3, 1u);
      }

      pthread_mutex_unlock(&ui_api_mutex);
      return v5;
    }
  }
  else
  {
    strcpy(tmp42, "unsuported gpio port\n");
    applog(0, tmp42, 0);
    return -1;
  }
}
