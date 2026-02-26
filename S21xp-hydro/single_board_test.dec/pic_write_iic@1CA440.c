int32_t __fastcall pic_write_iic(uint8_t which_chain, uint8_t slave, uint8_t reg, uint8_t *data, int32_t size)
{
  int v5; // r5
  int v10; // r6
  char tmp42[2048]; // [sp+8h] [bp-800h] BYREF

  v5 = which_chain;
  if ( which_chain > 15u )
  {
    snprintf(tmp42, 2048u, "%s: Bad pic param, input chain is %d\n", "pic_write_iic", which_chain);
    applog(0, tmp42, 0);
    return -2147483135;
  }
  else
  {
    if ( g_bitmain_pic_state[which_chain].chain_has_opened )
    {
      return pic_write_iic(g_bitmain_pic_state[v5].pic_fd, slave, reg, data, size);
    }

    v10 = open_pic(which_chain);
    if ( v10 >= 0 )
    {
      return pic_write_iic(g_bitmain_pic_state[v5].pic_fd, slave, reg, data, size);
    }
    else
    {
      snprintf(tmp42, 2048u, "%s: auto exec open_pic, but chain %d open eeprom failed\n", "pic_write_iic", v5);
      applog(0, tmp42, 0);
      return v10;
    }
  }
}
