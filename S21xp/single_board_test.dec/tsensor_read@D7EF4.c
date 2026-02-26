int32_t __fastcall tsensor_read(uint32_t which_chain, uint8_t slave_addr, uint8_t reg_addr, uint8_t *buf, uint32_t len)
{
  int32_t index; // r0
  int v9; // r8
  int v10; // r1
  uint8_t reg_addra; // [sp+Eh] [bp-802h] BYREF
  uint8_t slave_addra; // [sp+Fh] [bp-801h] BYREF
  char tmp42[2048]; // [sp+10h] [bp-800h] BYREF

  slave_addra = slave_addr;
  reg_addra = reg_addr;
  if ( which_chain > 15 )
  {
    snprintf(tmp42, 2048u, " Bad T-sensor param, input chain is %d\n", which_chain);
    applog(0, tmp42, 0);
    return -2147482111;
  }

  index = find_index(which_chain, slave_addra);
  if ( index == -2147482112 )
  {
    v9 = tsensor_open(which_chain, &slave_addra, 1u);
    v10 = slave_addra;
    if ( v9 >= 0 )
    {
      index = find_index(which_chain, slave_addra);
      if ( index != -2147482112 )
      {
        goto LABEL_xD7F24;
      }

      v10 = slave_addra;
    }

    snprintf(tmp42, 2048u, " auto exec tsensor_open, but chain %d,slave_addr %d open failed\n", which_chain, v10);
    applog(0, tmp42, 0);
    return v9;
  }

LABEL_xD7F24:
  if ( iic_read_reg(g_tsensor_state[which_chain].bitmain_tsensor[index].tsensor_fd, &reg_addra, 2u, buf, len, 1) == len )
  {
    return len;
  }

  snprintf(
    tmp42,
    2048u,
    "fail to read tsensor by iic, chain: %d, slave: %d, addr: %d\n",
    which_chain,
    slave_addra,
    reg_addra);
  applog(0, tmp42, 0);
  return -2147482112;
}
