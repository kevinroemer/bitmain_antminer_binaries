// Alternative name is 'check_hotplug_realtime.constprop.3'
void __fastcall check_hotplug_realtime(bitmain_sys_capability_t *capa)
{
  uint32_t v1; // r6
  unsigned int v2; // r0
  uint32_t board_num; // r5
  int v4; // lr
  uint32_t v5; // r7
  char *v6; // r2
  int v7; // r3
  int v8; // r1
  uint32_t v9; // r2
  uint32_t v10; // r0
  uint32_t *v11; // r3
  uint32_t val; // [sp+4h] [bp-808h] BYREF
  char tmp42[2052]; // [sp+8h] [bp-804h] BYREF

  v1 = 0;
  val = 0;
  memset(&capability, 0, sizeof(capability));
  fpga_read(2u, &val);
  if ( !val )
  {
    strcpy(tmp42, "Cannot Find Any Plug In!\r\n");
    applog(0, tmp42, 0);
    return;
  }

  if ( (val & 2147483648) != 0 )
  {
    val >>= 24;
    platform_is_t9 = 1;
    snprintf(tmp42, 2048u, "HASH_ON_PLUG T9 = 0x%x\n", val);
    applog(2, tmp42, 0);
    v9 = val;
    if ( !val )
    {
      return;
    }

    v8 = 0;
    v10 = 0;
    board_num = capability.board_num;
    do
    {
      v11 = &capability.board_num + 18 * board_num;
      if ( (v9 & 1) != 0 )
      {
        v11[1] = v10;
        if ( v10 == 1 )
        {
          v11[3] = 2;
          v11[4] = 10;
          v11[5] = 11;
          v11[2] = 3;
        }

        else if ( v10 )
        {
          if ( v10 == 2 )
          {
            v11[3] = 3;
            v11[4] = 12;
            v11[5] = 13;
            v11[2] = 3;
          }
        }
        else
        {
          v11[3] = 1;
          v11[4] = 8;
          v11[5] = 9;
          v11[2] = 3;
        }

        ++board_num;
        v8 = 1;
      }

      v9 >>= 1;
      ++v10;
    }
    while ( v9 );
  }
  else
  {
    v2 = (unsigned __int16)val;
    platform_is_t9 = 0;
    if ( !(_WORD)val )
    {
      return;
    }

    board_num = capability.board_num;
    v4 = 0;
    do
    {
      v5 = board_num;
      v6 = (char *)&capability + 72 * board_num;
      if ( (v2 & 1) != 0 )
      {
        v7 = *((_DWORD *)v6 + 2);
        v4 = 1;
        ++board_num;
        *((_DWORD *)v6 + 1) = v1;
        *((_DWORD *)v6 + 2) = v7 + 1;
        capability.board[v5].chain[v7].chain_id = v1;
      }

      v2 >>= 1;
      ++v1;
    }
    while ( v2 );

    v8 = v4;
  }

  if ( v8 )
  {
    capability.board_num = board_num;
  }
}
