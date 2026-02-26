int __fastcall PIC1704_update_pic_app_program(unsigned __int8 a1, unsigned __int8 a2)
{
  int *v3; // r3
  int v4; // r0
  int v5; // r1
  int v6; // r2
  int v7; // r3
  char v11[24]; // [sp+8h] [bp+8h] BYREF
  int v12; // [sp+408h] [bp+408h] BYREF
  int v13; // [sp+40Ch] [bp+40Ch]
  int v14; // [sp+410h] [bp+410h]
  int v15; // [sp+414h] [bp+414h]
  int v16; // [sp+418h] [bp+418h] BYREF
  char v17; // [sp+41Ch] [bp+41Ch]
  _BYTE s[5000]; // [sp+420h] [bp+420h] BYREF
  FILE *v19; // [sp+17A8h] [bp+17A8h]
  int v20; // [sp+17ACh] [bp+17ACh]
  unsigned int v21; // [sp+17B0h] [bp+17B0h]
  unsigned __int8 v22; // [sp+17B4h] [bp+17B4h]
  unsigned __int8 v23; // [sp+17B5h] [bp+17B5h]
  unsigned __int8 v24; // [sp+17B6h] [bp+17B6h]
  unsigned __int8 v25; // [sp+17B7h] [bp+17B7h]
  unsigned int v26; // [sp+17B8h] [bp+17B8h]
  unsigned int i; // [sp+17BCh] [bp+17BCh]

  memset(s, 0, sizeof(s));
  i = 0;
  v16 = 0;
  v17 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v26 = 0;
  v25 = 6;
  v24 = 0;
  v23 = 15;
  v22 = 127;
  v21 = 0;
  v20 = 0;
  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    strcpy(v11, "--- update pic program\n");
    applog(2, v11, 0);
  }

  v19 = fopen("/mnt/card/pic16f1704_app.txt", "r");
  if ( v19 )
  {
    fseek(v19, 0, 0);
    memset(s, 0, sizeof(s));
    v21 = (v23 << 8) + v22 - (v24 + (v25 << 8)) + 1;
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(v11, 1024u, "pic_flash_length = %d\n", v21);
      applog(2, v11, 0);
    }

    for ( i = 0; i < v21; ++i )
    {
      fgets((char *)&v16, 1023, v19);
      v26 = strtoul((const char *)&v16, nullptr, 16);
      s[2 * i] = BYTE1(v26);
      s[2 * i + 1] = v26;
    }

    fclose(v19);
    v20 = reset_PIC16F1704_pic(a1, a2);
    if ( v20 )
    {
      v20 = erase_PIC16F1704_app_flash(a1, a2);
      if ( v20 )
      {
        v20 = set_PIC16F1704_flash_pointer(a1, a2, 6u, 0);
        if ( v20 )
        {
          for ( i = 0; 4 * (v21 >> 5) > i; ++i )
          {
            v3 = (int *)&s[16 * i];
            v4 = *v3;
            v5 = v3[1];
            v6 = v3[2];
            v7 = v3[3];
            v12 = v4;
            v13 = v5;
            v14 = v6;
            v15 = v7;
            if ( use_syslog || opt_log_output || opt_log_level > 1 )
            {
              snprintf(v11, 1024u, "send pic program time: %d\n", i);
              applog(2, v11, 0);
            }

            send_data_to_PIC16F1704(a1, a2, (int)&v12);
            write_data_into_PIC16F1704_flash(a1, a2);
          }

          v20 = reset_PIC16F1704_pic(a1, a2);
          if ( v20 )
          {
            return 1;
          }
          else
          {
            if ( use_syslog || opt_log_output || opt_log_level > 1 )
            {
              snprintf(v11, 1024u, "!!! %s: reset pic error!\n\n", "PIC1704_update_pic_app_program");
              applog(2, v11, 0);
            }

            return 0;
          }
        }
        else
        {
          if ( use_syslog || opt_log_output || opt_log_level > 1 )
          {
            snprintf(v11, 1024u, "!!! %s: set flash pointer error!\n\n", "PIC1704_update_pic_app_program");
            applog(2, v11, 0);
          }

          return 0;
        }
      }
      else
      {
        if ( use_syslog || opt_log_output || opt_log_level > 1 )
        {
          snprintf(v11, 1024u, "!!! %s: erase flash error!\n\n", "PIC1704_update_pic_app_program");
          applog(2, v11, 0);
        }

        return 0;
      }
    }
    else
    {
      if ( use_syslog || opt_log_output || opt_log_level > 1 )
      {
        snprintf(v11, 1024u, "!!! %s: reset pic error!\n\n", "PIC1704_update_pic_app_program");
        applog(2, v11, 0);
      }

      return 0;
    }
  }
  else
  {
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(v11, 1024u, "%s: open pic16f1704_app.txt failed\n", "PIC1704_update_pic_app_program");
      applog(2, v11, 0);
    }

    return 0;
  }
}
