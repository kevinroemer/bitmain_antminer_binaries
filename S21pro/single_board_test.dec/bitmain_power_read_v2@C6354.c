int32_t __fastcall bitmain_power_read_v2(uint8_t addr, uint8_t *buf, uint8_t read_length)
{
  int v4; // r5
  __int16 v6; // r3
  uint8_t *v7; // r2
  __int16 v8; // r0
  __int16 v9; // t1
  int32_t result; // r0
  uint8_t *v11; // r2
  char *v12; // r3
  uint8_t v13; // t1
  uint8_t cmd[10]; // [sp+Ch] [bp-810h] BYREF
  uint8_t tmp42[2052]; // [sp+18h] [bp-804h] BYREF

  if ( read_length > 64u )
  {
    strcpy((char *)tmp42, "read length should less then 64\n");
    applog(3, (const char *)tmp42, 0);
    return -1;
  }

  else if ( (addr & 1) != 0 )
  {
    strcpy((char *)tmp42, "read data should start from even address\n");
    applog(3, (const char *)tmp42, 0);
    return -1;
  }
  else
  {
    v4 = read_length;
    *(_DWORD *)cmd = 101231189;
    *(_WORD *)&cmd[8] = 0;
    memset(tmp42, 0, 72u);
    v6 = 0;
    v7 = cmd;
    cmd[4] = addr;
    cmd[5] = 0;
    cmd[6] = v4;
    cmd[7] = 0;
    do
    {
      v8 = v7[3];
      v9 = v7[2];
      v7 += 2;
      v6 += v9 + (v8 << 8);
    }
    while ( v7 != &cmd[6] );

    *(_WORD *)&cmd[8] = v6;
    result = exec_power_cmd_v2(g_power_state.power_fd, cmd, 10u, tmp42, v4 + 8);
    if ( result )
    {
      return -1;
    }

    else if ( v4 )
    {
      v11 = buf - 1;
      v12 = (char *)&tmp42[5];
      do
      {
        v13 = *++v12;
        *++v11 = v13;
      }
      while ( v12 != (char *)&tmp42[(unsigned __int16)(v4 - 1) + 6] );
    }
  }

  return result;
}
