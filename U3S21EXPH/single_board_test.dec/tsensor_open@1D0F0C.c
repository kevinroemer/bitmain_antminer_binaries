int32_t __fastcall tsensor_open(uint32_t which_chain, uint8_t *slave_addr, uint8_t slave_num)
{
  __int16 v4; // r2^2
  uint8_t *v5; // r7
  uint8_t *v6; // r4
  bitmain_chain_tsensor *v7; // r11
  int v8; // r1
  uint32_t v9; // r1
  int32_t v10; // r0
  int32_t v11; // r9
  int num; // r2
  char v13; // r1
  char *v14; // r2
  int v16; // [sp+0h] [bp-824h]
  uint32_t v17; // [sp+Ch] [bp-818h]
  iic_init_param_t param; // [sp+14h] [bp-810h] BYREF
  char tmp42[2052]; // [sp+20h] [bp-804h] BYREF

  if ( which_chain > 15 )
  {
    *(_DWORD *)&slave_num = 28508;
  }

  if ( which_chain > 15 )
  {
    v4 = 35;

LABEL_x100E:
    sub_4B58C(tmp42, 2048u, (const char *)slave_num);
    applog(0, tmp42, 0);
    return -2147482111;
  }

  if ( slave_num > 7u )
  {
    *(_DWORD *)&slave_num = " Bad T-sensor param, input num is %d\n";
    goto LABEL_x100E;
  }

  if ( !slave_num )
  {
    return 0;
  }

  v17 = 68 * which_chain;
  v5 = slave_addr;
  v6 = &slave_addr[(unsigned __int8)(slave_num - 1) + 1];
  v7 = &g_tsensor_state[which_chain];
  while ( 1 )
  {
    while ( find_index(which_chain, *v5) != -2147482112 )
    {
      if ( ++v5 == v6 )
      {
        return 0;
      }
    }

    v8 = *v5;
    param.master_addr = 0;
    param.chain_id = which_chain;
    v9 = v8 + which_chain;
    HIBYTE(param.i2c_path) = 0;
    *(_DWORD *)&param.slave_low = v9 & 7;
    param.slave_high = (v9 >> 3) & 0xF;
    sub_4B38C("high:%d,low:%d\n");
    v10 = iic_init(&param);
    v11 = v10;
    if ( v10 < 0 )
    {
      break;
    }

    num = v7->num;
    ++v5;
    v7->num = num + 1;
    v13 = *(v5 - 1);
    v14 = (char *)g_tsensor_state + 8 * num + v17;
    *((_DWORD *)v14 + 2) = v10;
    v14[4] = v13;
    if ( v5 == v6 )
    {
      return 0;
    }
  }

  v16 = *v5;
  sub_4B58C(tmp42, 2048u, " open T-sensor error, chain is %d,slave addr is %d\n");
  applog(0, tmp42, 0);
  return v11;
}
