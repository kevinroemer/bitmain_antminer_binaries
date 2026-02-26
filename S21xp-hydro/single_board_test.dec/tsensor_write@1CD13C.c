int32_t __fastcall tsensor_write(
        uint32_t which_chain,
        uint8_t slave_addr,
        uint8_t reg_addr,
        uint8_t *buf,
        uint32_t len)
{
  int32_t index; // r0
  uint8_t *v9; // r8
  char *v10; // r7
  int32_t v11; // r0
  uint8_t *v12; // r3
  int v14; // r7
  int v15; // r1
  uint8_t slave_addra[8]; // [sp+Fh] [bp-809h] BYREF
  uint8_t tmp_addr; // [sp+17h] [bp-801h] BYREF
  char tmp42[2048]; // [sp+18h] [bp-800h] BYREF

  slave_addra[0] = slave_addr;
  if ( which_chain > 15 )
  {
    snprintf(tmp42, 2048u, " Bad T-sensor param, input chain is %d\n", which_chain);
    applog(0, tmp42, 0);
    return -2147482111;
  }

  index = find_index(which_chain, slave_addra[0]);
  if ( index == -2147482112 )
  {
    v14 = tsensor_open(which_chain, slave_addra, 1u);
    v15 = slave_addra[0];
    if ( v14 >= 0 )
    {
      index = find_index(which_chain, slave_addra[0]);
      if ( index != -2147482112 )
      {
        goto LABEL_x16A;
      }

      v15 = slave_addra[0];
    }

    snprintf(tmp42, 2048u, " auto exec tsensor_open, but chain %d,slave_addr %d open failed\n", which_chain, v15);
    applog(0, tmp42, 0);
    return v14;
  }

LABEL_x16A:
  if ( !len )
  {
    return len;
  }

  v9 = &buf[len];
  v10 = (char *)&g_tsensor_state[which_chain] + 8 * index;
  while ( 1 )
  {
    v11 = *((_DWORD *)v10 + 2);
    v12 = buf;
    tmp_addr = reg_addr;
    ++buf;
    ++reg_addr;
    if ( iic_write_reg(v11, &tmp_addr, 1u, v12, 1u, 1) != 1 )
    {
      break;
    }

    if ( buf == v9 )
    {
      return len;
    }
  }

  snprintf(
    tmp42,
    2048u,
    "fail to write tsensor by iic, chain:%d, slave: %d, addr: %d",
    which_chain,
    slave_addra[0],
    tmp_addr);
  applog(0, tmp42, 0);
  return -2147482112;
}
