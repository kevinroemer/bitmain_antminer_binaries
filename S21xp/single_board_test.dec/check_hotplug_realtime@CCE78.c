// Alternative name is 'check_hotplug_realtime.constprop.3'
void __fastcall check_hotplug_realtime(bitmain_sys_capability_t *capa)
{
  unsigned int v1; // r5
  uint32_t board_num; // r0
  uint32_t v3; // r1
  uint32_t v4; // r2
  char *v5; // r3
  int v6; // r6
  uint32_t v7; // r2
  uint32_t v8; // r1
  uint32_t *v9; // r3
  uint32_t val; // [sp+4h] [bp-808h] BYREF
  char tmp42[2052]; // [sp+8h] [bp-804h] BYREF

  val = 0;
  memset(&capability, 0, sizeof(capability));
  fpga_read(2u, &val);
  if ( !val )
  {
    strcpy(tmp42, "Cannot Find Any Plug In!\r\n");
    applog(0, tmp42, 0);
    return;
  }

  if ( (val & 2147483648) == 0 )
  {
    v1 = (unsigned __int16)val;
    platform_is_t9 = 0;
    if ( !(_WORD)val )
    {
      return;
    }

    board_num = capability.board_num;
    v3 = 0;
    do
    {
      v4 = board_num;
      v5 = (char *)&capability + 72 * board_num;
      if ( (v1 & 1) != 0 )
      {
        v6 = *((_DWORD *)v5 + 2);
        ++board_num;
        *((_DWORD *)v5 + 1) = v3;
        *((_DWORD *)v5 + 2) = v6 + 1;
        capability.board[v4].chain[v6].chain_id = v3;
      }

      v1 >>= 1;
      ++v3;
    }
    while ( v1 );

    goto LABEL_xEE0;
  }

  val >>= 24;
  platform_is_t9 = 1;
  snprintf(tmp42, 2048u, "HASH_ON_PLUG T9 = 0x%x\n", val);
  applog(2, tmp42, 0);
  v7 = val;
  if ( val )
  {
    v8 = 0;
    board_num = capability.board_num;
    do
    {
      if ( (v7 & 1) != 0 )
      {
        v9 = &capability.board_num + 18 * board_num;
        v9[1] = v8;
        if ( v8 == 1 )
        {
          v9[3] = 2;
          v9[4] = 10;
          v9[5] = 11;
          v9[2] = 3;
        }

        else if ( v8 )
        {
          if ( v8 == 2 )
          {
            v9[3] = 3;
            v9[4] = 12;
            v9[5] = 13;
            v9[2] = 3;
          }
        }
        else
        {
          v9[3] = 1;
          v9[4] = 8;
          v9[5] = 9;
          v9[2] = 3;
        }

        ++board_num;
      }

      v7 >>= 1;
      ++v8;
    }
    while ( v7 );

LABEL_xEE0:
    capability.board_num = board_num;
  }
}
