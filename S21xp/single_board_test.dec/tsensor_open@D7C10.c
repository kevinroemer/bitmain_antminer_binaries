int32_t __fastcall tsensor_open(uint32_t which_chain, uint8_t *slave_addr, uint8_t slave_num)
{
  uint32_t v4; // r3
  __int16 v5; // r2^2
  uint8_t *v6; // r9
  uint8_t *v7; // r5
  bitmain_chain_tsensor *v8; // r11
  int32_t index; // r0
  unsigned __int8 *v10; // r4
  int v11; // r1
  uint32_t v12; // r1
  int v13; // r2
  int v14; // r1
  int num; // r2
  char *v16; // r2
  int ret; // [sp+8h] [bp-81Ch]
  uint32_t v19; // [sp+Ch] [bp-818h]
  iic_init_param_t param; // [sp+14h] [bp-810h] BYREF
  char tmp42[2052]; // [sp+20h] [bp-804h] BYREF

  if ( which_chain > 15 )
  {
    *(_DWORD *)&slave_num = 46528;
  }

  if ( which_chain > 15 )
  {
    v4 = which_chain;
    v5 = 32;

LABEL_xD1A:
    snprintf(tmp42, 2048u, (const char *)slave_num, v4);
    applog(0, tmp42, 0);
    return -2147482111;
  }

  v4 = slave_num;
  if ( slave_num > 7u )
  {
    *(_DWORD *)&slave_num = " Bad T-sensor param, input num is %d\n";
    goto LABEL_xD1A;
  }

  if ( !slave_num )
  {
    return 0;
  }

  v19 = 68 * which_chain;
  v6 = slave_addr;
  v7 = &slave_addr[(unsigned __int8)(slave_num - 1) + 1];
  v8 = &g_tsensor_state[which_chain];
  while ( 1 )
  {
    while ( 1 )
    {
      index = find_index(which_chain, *v6);
      v10 = v6++;
      if ( index == -2147482112 )
      {
        break;
      }

      if ( v6 == v7 )
      {
        return 0;
      }
    }

    v11 = *(v6 - 1);
    param.master_addr = 0;
    param.chain_id = which_chain;
    v12 = v11 + which_chain;
    HIBYTE(param.i2c_path) = 0;
    v13 = v12 & 7;
    *(_DWORD *)&param.slave_low = v13;
    v14 = (v12 >> 3) & 0xF;
    param.slave_high = v14;
    printf("high:%d,low:%d\n", v14, v13);
    ret = iic_init(&param);
    if ( ret < 0 )
    {
      break;
    }

    num = v8->num;
    v8->num = num + 1;
    v16 = (char *)g_tsensor_state + 8 * num + v19;
    v16[4] = *(v6 - 1);
    *((_DWORD *)v16 + 2) = ret;
    if ( v6 == v7 )
    {
      return 0;
    }
  }

  snprintf(tmp42, 2048u, " open T-sensor error, chain is %d,slave addr is %d\n", which_chain, *v10);
  applog(0, tmp42, 0);
  return ret;
}
