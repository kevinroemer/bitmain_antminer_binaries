void __cdecl set_misc_control(unsigned __int8 chain, unsigned __int8 mode, unsigned __int8 addr, int i2c)
{
  misc_ctrl_t misc_reg; // [sp+14h] [bp-8h]

  if ( i2c )
  {
    HIWORD(misc_reg.v) = HIWORD(gBM1391_MISC_CONTROL_reg);
    *((_BYTE *)&misc_reg.u + 1) = BYTE1(gBM1391_MISC_CONTROL_reg) | 0x40;
    *(_BYTE *)&misc_reg.u = gBM1391_MISC_CONTROL_reg & 0x8F | 0x30;
    gBM1391_MISC_CONTROL_reg = misc_reg.v;
  }

  send_set_config_command(chain, mode, addr, 24u, gBM1391_MISC_CONTROL_reg);
}
