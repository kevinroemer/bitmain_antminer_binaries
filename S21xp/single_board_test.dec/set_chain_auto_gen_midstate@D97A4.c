int32_t __fastcall set_chain_auto_gen_midstate(
        uint8_t which_chain,
        bool is_auto_gen,
        uint8_t midsx_gen,
        uint16_t version_mask)
{
  _BOOL4 v5; // r4
  char v7; // r3
  midstate_cal_register_t midstate_cal_register; // [sp+Ch] [bp-4h] BYREF

  v5 = is_auto_gen;
  get_register_cache_value(hashboard_cache_level, which_chain, 0, 164u, (uint32_t *)&midstate_cal_register);
  if ( v5 )
  {
    v7 = HIBYTE(midstate_cal_register.v) | 0x80;
  }
  else
  {
    v7 = HIBYTE(midstate_cal_register.v) & 0x7F;
  }

  *(_WORD *)&midstate_cal_register.u = version_mask;
  HIBYTE(midstate_cal_register.v) = v7 & 0x8F | 0x10;
  return send_set_config_command(which_chain, 1u, 0, 164u, midstate_cal_register.v);
}
