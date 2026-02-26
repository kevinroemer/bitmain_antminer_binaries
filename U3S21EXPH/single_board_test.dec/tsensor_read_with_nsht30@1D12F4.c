int32_t __fastcall tsensor_read_with_nsht30(
        uint32_t which_chain,
        uint8_t slave_addr,
        bool check_crc,
        double *temperature,
        double *humidity)
{
  int32_t index; // r5
  int32_t v7; // r6
  int32_t v9; // r0
  uint8_t slave_addra; // [sp+Fh] [bp-801h] BYREF
  char tmp42[2048]; // [sp+10h] [bp-800h] BYREF

  slave_addra = slave_addr;
  if ( which_chain > 15 )
  {
    sub_4B58C(tmp42, 2048u, " Bad T-sensor param, input chain is %d\n");
    applog(0, tmp42, 0);
    return -2147482111;
  }
  else
  {
    index = find_index(which_chain, slave_addra);
    if ( index != -2147482112 )
    {
      v7 = 0;

LABEL_x31E:
      strcpy(tmp42, "7007 is not supported yet");
      applog(0, tmp42, 0);
      return v7;
    }

    v9 = tsensor_open(which_chain, &slave_addra, 1u);
    v7 = v9;
    if ( v9 >= 0 && find_index(which_chain, slave_addra) != index )
    {
      goto LABEL_x31E;
    }

    sub_4B58C(tmp42, 2048u, " auto exec tsensor_open, but chain %d,slave_addr %d open failed\n");
    applog(0, tmp42, 0);
    return v7;
  }
}
