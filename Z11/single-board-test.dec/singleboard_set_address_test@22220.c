int singleboard_set_address_test()
{
  int result; // r0
  char v1[1024]; // [sp+8h] [bp+0h] BYREF
  unsigned __int8 v2; // [sp+408h] [bp+400h] BYREF
  unsigned __int8 v3; // [sp+409h] [bp+401h]
  char v4; // [sp+40Ah] [bp+402h]
  int v5; // [sp+40Ch] [bp+404h]
  int v6; // [sp+410h] [bp+408h]
  int i; // [sp+414h] [bp+40Ch]

  read_register(0, 0, 0, 0);
  read_register(0, 1, 0, 0);
  usleep(200000u);
  asic_addr_interval();
  set_address();
  usleep(200000u);
  result = read_register(0, 1, 0, 0);
  for ( i = 0; i <= 2; ++i )
  {
    v2 = 0;
    v3 = i * addr_interval;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    result = read_reg_item(&v2, 500);
    if ( result < 0 )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 1 )
      {
        strcpy(v1, "read chip num timeout\n");
        result = applog(2, v1, 0);
      }

      break;
    }

    if ( (unsigned __int8)v5 != v3 )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 1 )
      {
        snprintf(v1, 1024u, "Set address Fail set:%02x get:%02x\n", v3, (unsigned __int8)v5);
        result = applog(2, v1, 0);
      }

      break;
    }
  }

  if ( i == 3 )
  {
    set_address_test_result = 1;
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(v1, 1024u, "%s Success\n", "singleboard_set_address_test");
      return applog(2, v1, 0);
    }
  }
  else
  {
    set_address_test_result = -1;
  }

  return result;
}
