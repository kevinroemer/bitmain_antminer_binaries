int pcba_app_manual_test()
{
  int result; // r0
  int v1; // r3
  _BYTE v2[280]; // [sp+8h] [bp+0h] BYREF
  char s[280]; // [sp+120h] [bp+118h] BYREF
  char v4[1024]; // [sp+238h] [bp+230h] BYREF
  __int16 v5; // [sp+638h] [bp+630h] BYREF
  char v6; // [sp+63Ah] [bp+632h]
  __int16 v7; // [sp+63Ch] [bp+634h] BYREF
  char v8; // [sp+63Eh] [bp+636h]
  int v9; // [sp+640h] [bp+638h] BYREF
  int v10; // [sp+644h] [bp+63Ch] BYREF
  int v11; // [sp+648h] [bp+640h] BYREF
  unsigned __int16 v12; // [sp+64Ch] [bp+644h] BYREF
  unsigned __int8 v13; // [sp+64Fh] [bp+647h] BYREF
  unsigned __int16 v14; // [sp+650h] [bp+648h] BYREF
  unsigned __int8 v15; // [sp+653h] [bp+64Bh] BYREF
  int v16; // [sp+654h] [bp+64Ch] BYREF
  int v17; // [sp+658h] [bp+650h] BYREF
  unsigned int v18; // [sp+65Ch] [bp+654h] BYREF
  int v19; // [sp+660h] [bp+658h] BYREF
  int v20; // [sp+664h] [bp+65Ch] BYREF
  __int16 v21; // [sp+668h] [bp+660h] BYREF
  int v22; // [sp+66Ch] [bp+664h]
  unsigned __int8 v23; // [sp+671h] [bp+669h]
  unsigned __int8 v24; // [sp+672h] [bp+66Ah]
  unsigned __int8 v25; // [sp+673h] [bp+66Bh]
  int i; // [sp+674h] [bp+66Ch]
  int j; // [sp+678h] [bp+670h]
  int v28; // [sp+67Ch] [bp+674h]

  v28 = 1;
  result = bm1744_app_init();
  while ( v28 )
  {
    v21 = 0;
    sleep(1u);
    setbuf((FILE *)stdin, nullptr);
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      strcpy(v4, "Input test paramter:");
      applog(2, v4, 0);
    }

    result = _isoc99_fscanf(stdin, "%s", &v21);
    switch ( (char)v21 )
    {
      case 'a':
        read_register(0, 1, 0, 0);
        asic_addr_interval();
        set_address();
        sleep(1u);
        result = read_register(0, 1, 0, 0);
        break;

      case 'b':
        v22 = 3;
        v7 = 21930;
        v8 = -18;
        result = write_data_to_PIC16F1704_flash(0, 0, &v7, 3);
        break;

      case 'c':
        v5 = 0;
        v6 = 0;
        read_data_from_PIC16F1704_flash(0, 0, &v5, 3);
        for ( i = 0; i <= 2; ++i )
        {
          printf("%02x\n", *((unsigned __int8 *)&v5 + i));
        }

        result = putchar(10);
        break;

      case 'g':
        if ( use_syslog || opt_log_output || opt_log_level > 0 )
        {
          strcpy(v4, "get reg: input reg [regaddr]\n");
          applog(1, v4, 0);
        }

        result = _isoc99_scanf("%x", &v17);
        for ( j = 0; j <= 0; ++j )
        {
          result = read_register(j, 1, 0, v17);
        }

        break;

      case 'i':
        if ( use_syslog || opt_log_output || opt_log_level > 1 )
        {
          strcpy(v4, "did you init all the chips yet, 1/0\n");
          applog(2, v4, 0);
        }

        result = _isoc99_scanf("%d", &v9);
        if ( v9 == 1 )
        {
          result = hw_test_customized();
          if ( use_syslog || opt_log_output || opt_log_level > 1 )
          {
            strcpy(v4, "Done!Done!Done!Done!");
            result = applog(2, v4, 0);
          }

          if ( use_syslog || opt_log_output || opt_log_level > 1 )
          {
            strcpy(v4, "Done!Done!Done!Done!");
            result = applog(2, v4, 0);
          }

          if ( use_syslog || opt_log_output || opt_log_level > 1 )
          {
            strcpy(v4, "Done!Done!Done!Done!");
            result = applog(2, v4, 0);
          }
        }

        break;

      case 'k':
        v11 = 0;
        v10 = 10;
        if ( use_syslog || opt_log_output || opt_log_level > 0 )
        {
          strcpy(v4, "Read Reg: Input [regAddr readTimes]\n");
          applog(1, v4, 0);
        }

        for ( result = _isoc99_scanf("%x %d", &v11, &v10); ; result = sleep(2u) )
        {
          v1 = v10--;
          if ( v1 <= 0 )
          {
            break;
          }

          if ( use_syslog || opt_log_output || opt_log_level > 1 )
          {
            snprintf(v4, 1024u, "read chip number %d\n", v10);
            applog(2, v4, 0);
          }

          read_register(0, 1, 0, v11);
        }

        break;

      case 'm':
        if ( use_syslog || opt_log_output || opt_log_level > 0 )
        {
          strcpy(v4, "Input Frequenfy:\n");
          applog(1, v4, 0);
        }

        result = _isoc99_scanf("%d", &v16);
        if ( v16 > 99 && v16 <= 825 )
        {
          result = set_frequency(v16);
        }

        else if ( use_syslog || opt_log_output || opt_log_level > 0 )
        {
          strcpy(v4, "Frequency: [100, 825]\n");
          result = applog(1, v4, 0);
        }

        break;

      case 'q':
        v28 = 0;
        break;

      case 's':
        if ( use_syslog || opt_log_output || opt_log_level > 0 )
        {
          strcpy(v4, "write reg: input reg [address data]\n");
          applog(1, v4, 0);
        }

        _isoc99_scanf("%x %x", &v19, &v18);
        result = write_register(v19, v18);
        if ( v19 == 80 && v18 <= 28 )
        {
          result = set_nonce_shift(v18);
        }

        break;

      case 't':
        set_i2c_enable();
        usleep(200000u);
        read_sensor(0, 0, 76, 1u, nullptr);
        result = read_sensor(0, 0, 76, 0, nullptr);
        break;

      case 'u':
        v24 = 0;
        v12 = 111;
        _isoc99_scanf("%d", &v13);
        v23 = v13;
        printf("i2c_devaddr=%d\n", v13);
        puts("Input i2c reg data");
        _isoc99_scanf("%d", &v12);
        result = printf("devaddr=%d\n", v13);
        if ( v12 <= 850u )
        {
          v13 = v23 + 80;
          if ( use_syslog || opt_log_output || opt_log_level > 1 )
          {
            snprintf(v4, 1024u, "write: chain%d dev_addr=%08x, reg_data=%d\n", v24, v13, v12);
            applog(2, v4, 0);
          }

          result = ISL_set_voltage(v24, 0, v13, v12);
        }

        else if ( use_syslog || opt_log_output || opt_log_level > 1 )
        {
          strcpy(v4, "Voltage: [750, 850]\n");
          result = applog(2, v4, 0);
        }

        break;

      case 'v':
        v25 = 0;
        v14 = 111;
        if ( use_syslog || opt_log_output || opt_log_level > 1 )
        {
          strcpy(v4, "Input i2c dev addr\n");
          applog(2, v4, 0);
        }

        _isoc99_scanf("%x", &v15);
        if ( use_syslog || opt_log_output || opt_log_level > 1 )
        {
          snprintf(v4, 1024u, "read: chain%d dev_addr=%02x\n", v25, v15);
          applog(2, v4, 0);
        }

        result = ISL_get_voltage(v25, 0, v15, &v14);
        if ( use_syslog || opt_log_output || opt_log_level > 1 )
        {
          snprintf(v4, 1024u, "read: reg_data = %d\n", v14);
          result = applog(2, v4, 0);
        }

        break;

      case 'w':
        memcpy(
          v2,
          "010203042cb3d32b0b61304401cbe540448a4cacd7e98421a850503e2f0d102f1d3454151484151215484aa0ca1932037525e2eb9a22d3"
          "d3ff1502b320f8d9ca56377f56494b2cacf3377482ccd34188c1b25e04187ccf70af6e2244c3c96e5e2e3a6015d32fe451ad000e771ecc"
          "b5c5e3d6beb470359446494d25e15f87df87c3119ebd9ca813a400000000",
          sizeof(v2));
        memset(s, 0, sizeof(s));
        v20 = 0;
        if ( use_syslog || opt_log_output || opt_log_level > 1 )
        {
          strcpy(v4, "input start nonce flag 1:enable 0:disable\n");
          applog(2, v4, 0);
        }

        _isoc99_scanf("%d", &v20);
        if ( use_syslog || opt_log_output || opt_log_level > 0 )
        {
          strcpy(v4, "input [work]\n");
          applog(1, v4, 0);
        }

        _isoc99_scanf("%s", s);
        if ( strlen(s) != 280 )
        {
          memcpy(s, v2, sizeof(s));
        }

        result = (int)send_work((int)s, v20, 0);
        break;

      default:
        if ( use_syslog || opt_log_output || opt_log_level > 0 )
        {
          strcpy(v4, "unknow command\n");
          result = applog(1, v4, 0);
        }

        break;
    }
  }

  return result;
}
