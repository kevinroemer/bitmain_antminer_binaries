int platform_init()
{
  int v1; // r0
  int v2; // r0
  int v3; // r0
  int v4; // r0
  unsigned int v6; // [sp+Ch] [bp+4h] BYREF
  char s[512]; // [sp+10h] [bp+8h] BYREF
  char *v8; // [sp+210h] [bp+208h]
  int v9; // [sp+214h] [bp+20Ch]

  if ( platform_inited )
  {
    return 0;
  }

  if ( fpga_init() )
  {
    printf("%s:%d", "platform_init", 47);
    puts("fpga init failed");
    return -1;
  }

  else if ( gpio_init() )
  {
    printf("%s:%d", "platform_init", 51);
    puts("gpio init failed");
    return -2;
  }
  else
  {
    memset(capability, 0, sizeof(capability));
    v8 = getenv("HAL_CONFIG_PATH");
    if ( v8 )
    {
      snprintf(s, 512u, "%s/%s", v8, "hal_conf.json");
    }
    else
    {
      snprintf(s, 512u, "/media/card/%s", "hal_conf.json");
    }

    printf("%s:%d", "platform_init", 65);
    printf("hal config path = %s\n", s);
    if ( hal_load_conf(s) )
    {
      v1 = fpga_uninit();
      gpio_uninit(v1);
      printf("%s:%d", "platform_init", 69);
      puts("failed to load hal config");
      return -3;
    }
    else
    {
      v6 = 0;
      v9 = 0;
      fpga_read(2, &v6);
      if ( v6 )
      {
        if ( (v6 & 0xFF000000) != 0 )
        {
          platform_is_t9 = 1;
          v6 >>= 24;
          printf("%s:%d", "platform_init", 81);
          printf("HASH_ON_PLUG T9 = 0x%x\n", v6);
        }
        else
        {
          platform_is_t9 = 0;
          v6 = (unsigned __int16)v6;
          printf("%s:%d", "platform_init", 87);
          printf("HASH_ON_PLUG V9 = 0x%x\n", v6);
          while ( v6 )
          {
            if ( (v6 & 1) != 0 )
            {
              printf("%s:%d", "platform_init", 90);
              printf("slot %d pluged\n", v9);
              capability[18 * capability[0] + 1] = v9;
              capability[18 * capability[0] + 3 + capability[18 * capability[0] + 2]++] = v9;
              ++capability[0];
            }

            v6 >>= 1;
            ++v9;
          }
        }
      }
      else
      {
        printf("%s:%d", "platform_init", 76);
        puts("Cannot Find Any Plug In!\r");
      }

      if ( platform_is_t9 )
      {
        fpga_read(t9_fpga_map, &v6);
      }
      else
      {
        fpga_read(v9_fpga_map, &v6);
      }

      v6 |= 536870912u;
      printf("%s:%d", "platform_init", 104);
      printf("HARDWARE_VERSION = 0x%x\n", v6);
      if ( platform_is_t9 )
      {
        fpga_write(t9_fpga_map, v6);
      }
      else
      {
        fpga_write(v9_fpga_map, v6);
      }

      v2 = platform_dump_capability((int)capability);
      platform_inited = 1;
      v3 = fan_init(v2);
      v4 = ui_init(v3);
      uart_init(v4);
      return 0;
    }
  }
}
