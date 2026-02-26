int32_t __fastcall tsensor_open(uint32_t which_chain, uint8_t *slave_addr, uint8_t slave_num)
{
  uint32_t v4; // r3
  __int16 v5; // r2^2
  unsigned __int8 *v6; // r7
  uint8_t *v7; // r4
  bitmain_chain_tsensor *v8; // r10
  int v9; // r2
  uint32_t v10; // r2
  int32_t v11; // r0
  int32_t v12; // r8
  int num; // r2
  char v14; // r1
  char *v15; // r2
  uint32_t v17; // [sp+Ch] [bp-810h]
  iic_init_param_t param; // [sp+10h] [bp-80Ch] BYREF
  char tmp42[2052]; // [sp+18h] [bp-804h] BYREF

  if ( which_chain > 15 )
  {
    *(_DWORD *)&slave_num = 8412;
  }

  if ( which_chain > 15 )
  {
    v4 = which_chain;
    v5 = 35;

LABEL_xD08A:
    snprintf(tmp42, 2048u, (const char *)slave_num, v4);
    applog(0, tmp42, 0);
    return -2147482111;
  }

  v4 = slave_num;
  if ( slave_num > 7u )
  {
    *(_DWORD *)&slave_num = " Bad T-sensor param, input num is %d\n";
    goto LABEL_xD08A;
  }

  if ( !slave_num )
  {
    return 0;
  }

  v17 = 68 * which_chain;
  v6 = slave_addr;
  v7 = &slave_addr[(unsigned __int8)(slave_num - 1) + 1];
  v8 = &g_tsensor_state[which_chain];
  while ( 1 )
  {
    while ( find_index(which_chain, *v6) != -2147482112 )
    {
      if ( ++v6 == v7 )
      {
        return 0;
      }
    }

    v9 = *v6;
    param.chain_id = which_chain;
    param.master_addr = 0;
    v10 = v9 + which_chain;
    param.slave_high = (v10 >> 3) & 0xF;
    param.slave_low = v10 & 7;
    v11 = iic_init(&param);
    v12 = v11;
    if ( v11 < 0 )
    {
      break;
    }

    num = v8->num;
    ++v6;
    v8->num = num + 1;
    v14 = *(v6 - 1);
    v15 = (char *)g_tsensor_state + 8 * num + v17;
    *((_DWORD *)v15 + 2) = v11;
    v15[4] = v14;
    if ( v6 == v7 )
    {
      return 0;
    }
  }

  snprintf(tmp42, 2048u, " open T-sensor error, chain is %d,slave addr is %d\n", which_chain, *v6);
  applog(0, tmp42, 0);
  return v12;
}
