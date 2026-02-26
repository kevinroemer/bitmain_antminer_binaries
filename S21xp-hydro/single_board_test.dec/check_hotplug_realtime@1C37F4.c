// Alternative name is 'check_hotplug_realtime.constprop.3'
void __fastcall check_hotplug_realtime(bitmain_sys_capability_t *capa)
{
  uint32_t v1; // r5
  uint32_t v2; // r4
  uint32_t v3; // r2
  char *v4; // r1
  int v5; // r3
  uint32_t v6; // r4
  uint32_t board_num; // r2
  uint32_t *v8; // r3
  uint32_t val; // [sp+4h] [bp-808h] BYREF
  char tmp42[2052]; // [sp+8h] [bp-804h] BYREF

  v1 = 0;
  val = 0;
  memset(&capability, 0, sizeof(capability));
  fpga_read(2u, &val);
  if ( val )
  {
    if ( (val & 2147483648) != 0 )
    {
      val >>= 24;
      platform_is_t9 = 1;
      snprintf(tmp42, 2048u, "HASH_ON_PLUG T9 = 0x%x\n", val);
      applog(0, tmp42, 0);
      LOBYTE(v6) = val;
      if ( val )
      {
        do
        {
          if ( (v6 & 1) != 0 )
          {
            snprintf(tmp42, 2048u, "slot %d pluged\n", v1);
            applog(0, tmp42, 0);
            board_num = capability.board_num;
            v8 = &capability.board_num + 18 * capability.board_num;
            v8[1] = v1;
            if ( v1 == 1 )
            {
              v8[3] = 2;
              v8[4] = 10;
              v8[5] = 11;
              v8[2] = 3;
            }

            else if ( v1 )
            {
              if ( v1 == 2 )
              {
                v8[3] = 3;
                v8[2] = 3;
                v8[4] = 12;
                v8[5] = 13;
              }
              else
              {
                snprintf(tmp42, 2048u, "slot %d pluged but not added\n", v1);
                applog(0, tmp42, 0);
                board_num = capability.board_num;
              }
            }
            else
            {
              v8[3] = 1;
              v8[4] = 8;
              v8[5] = 9;
              v8[2] = 3;
            }

            capability.board_num = board_num + 1;
          }

          ++v1;
          v6 = val >> 1;
          val = v6;
        }
        while ( v6 );
      }
    }
    else
    {
      platform_is_t9 = 0;
      val = (unsigned __int16)val;
      snprintf(tmp42, 2048u, "HASH_ON_PLUG V9 = 0x%x\n", (unsigned __int16)val);
      applog(0, tmp42, 0);
      LOBYTE(v2) = val;
      if ( val )
      {
        do
        {
          if ( (v2 & 1) != 0 )
          {
            snprintf(tmp42, 2048u, "slot %d pluged\n", v1);
            applog(0, tmp42, 0);
            v3 = 9 * capability.board_num++;
            v4 = (char *)&capability + 8 * v3;
            v5 = *((_DWORD *)v4 + 2);
            *((_DWORD *)v4 + 1) = v1;
            *((_DWORD *)v4 + 2) = v5 + 1;
            capability.board[v3 / 9].chain[v5].chain_id = v1;
          }

          ++v1;
          v2 = val >> 1;
          val = v2;
        }
        while ( v2 );
      }
    }
  }
  else
  {
    strcpy(tmp42, "Cannot Find Any Plug In!\r\n");
    applog(0, tmp42, 0);
  }
}
