void __cdecl set_core_cmd_BM1393(core_cmd *core)
{
  unsigned int cmd_buf[3]; // [sp+8h] [bp+8h] BYREF
  unsigned __int8 buf[9]; // [sp+14h] [bp+14h] BYREF
  unsigned int ret; // [sp+24h] [bp+24h]

  memset(buf, 0, sizeof(buf));
  memset(cmd_buf, 0, sizeof(cmd_buf));
  if ( core )
  {
    buf[0] = 65;
    if ( core->mode )
    {
      buf[0] |= 16u;
    }

    buf[1] = 9;
    buf[2] = core->chip_addr;
    strcpy((char *)&buf[3], "<");
    if ( core->core_mode )
    {
      buf[4] = -128;
    }

    buf[5] = core->core_id;
    buf[6] = core->cmd_type | (core->rw_falg << 7);
    buf[7] = core->reg_data;
    buf[8] = 0;
    buf[8] = CRC5(buf, 64u);
    cmd_buf[0] = _byteswap_ulong(*(unsigned int *)buf);
    cmd_buf[1] = _byteswap_ulong(*(unsigned int *)&buf[4]);
    cmd_buf[2] = buf[8] << 24;
    set_BC_command_buffer(cmd_buf);
    ret = get_BC_write_command();
    set_BC_write_command(ret & 0xFFF0FFFF | (core->chain << 16) | 0x80800000);
  }
}
