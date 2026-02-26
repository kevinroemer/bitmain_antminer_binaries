void __noreturn singleboard_sensor_test()
{
  char v0[1024]; // [sp+8h] [bp+0h] BYREF
  int v1; // [sp+408h] [bp+400h]
  int v2; // [sp+40Ch] [bp+404h]
  int v3; // [sp+410h] [bp+408h]
  int v4; // [sp+414h] [bp+40Ch]
  unsigned __int8 v5; // [sp+41Ah] [bp+412h] BYREF
  unsigned __int8 v6; // [sp+41Bh] [bp+413h] BYREF
  int v7; // [sp+41Ch] [bp+414h]
  int v8; // [sp+420h] [bp+418h]
  int i; // [sp+424h] [bp+41Ch]
  _BYTE vars0[8]; // [sp+428h] [bp+420h] BYREF

  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    snprintf(v0, 1024u, "%s Begin\n", "singleboard_sensor_test");
    applog(2, v0, 0);
  }

  set_i2c_enable();
  usleep(200000u);
  v6 = 0;
  v5 = 0;
  v8 = 0;
  v7 = 100;
  v1 = 0;
  v2 = 0;
  v3 = 0;
  v4 = 0;
  while ( 1 )
  {
    sleep(5u);
    for ( i = 0; i <= 1; ++i )
    {
      v6 = 0;
      v5 = 0;
      if ( read_sensor(0, i, 76, 1u, &v5) == 5 )
      {
        *(_DWORD *)&vars0[8 * i - 28] = 1;
        sensor_info[4 * i + 1] = v5;
        if ( v5 > v8 )
        {
          v8 = v5;
        }

        if ( v5 < v7 )
        {
          v7 = v5;
        }

        if ( use_syslog || opt_log_output || opt_log_level > 1 )
        {
          snprintf(v0, 1024u, "Read Success Sensor%d ext-temp=%d\n\n", i, v5);
          applog(2, v0, 0);
        }
      }

      else if ( use_syslog || opt_log_output || opt_log_level > 1 )
      {
        snprintf(v0, 1024u, "Read Fail ext-temp Sensor%d, try again\n", i);
        applog(2, v0, 0);
      }

      usleep(100000u);
      if ( read_sensor(0, i, 76, 0, &v6) == 5 )
      {
        *(_DWORD *)&vars0[8 * i - 32] = 1;
        sensor_info[4 * i] = v6;
        if ( v6 > v8 )
        {
          v8 = v6;
        }

        if ( v6 < v7 )
        {
          v7 = v6;
        }

        if ( use_syslog || opt_log_output || opt_log_level > 1 )
        {
          snprintf(v0, 1024u, "Read Success Sensor%d local-temp=%d\n\n", i, v6);
          applog(2, v0, 0);
        }
      }

      else if ( use_syslog || opt_log_output || opt_log_level > 1 )
      {
        snprintf(v0, 1024u, "Read Fail local-temp Sensor%d, try again\n", i);
        applog(2, v0, 0);
      }

      usleep(100000u);
    }

    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(v0, 1024u, "%s high %d low %d\n", "singleboard_sensor_test", v8, v7);
      applog(2, v0, 0);
    }

    if ( v1 <= 0 || v2 <= 0 || v3 <= 0 || v4 <= 0 )
    {
      read_temp_test_result = -1;
    }
    else
    {
      read_temp_test_result = 1;
      if ( dword_F3684 <= v8 || dword_F3688 >= v7 )
      {
        tempture_value_test_result = -1;
      }
      else
      {
        tempture_value_test_result = 1;
      }
    }
  }
}
