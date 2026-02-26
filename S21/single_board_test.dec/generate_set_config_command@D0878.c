int32_t __fastcall generate_set_config_command(
        uint8_t mode,
        uint32_t which_asic_address,
        uint32_t register_address,
        uint32_t register_data,
        set_config_t *command)
{
  int32_t v5; // r5
  uint8_t v6; // r6
  int v7; // r1

  if ( !command )
  {
    return -1;
  }

  v5 = 0;
  v6 = which_asic_address;
  *(_DWORD *)&command->u = 0;
  v7 = command->v[0];
  command->u._REGDATA[3] = register_data;
  command->u._ADDR = v6;
  command->v[0] = (16 * (mode != 0)) & 0x1E | 0x41;
  command->u._REGDATA[0] = HIBYTE(register_data);
  command->u._REGDATA[2] = BYTE1(register_data);
  command->v[8] = 0;
  command->u._REGADDR = register_address;
  command->u._REGDATA[1] = BYTE2(register_data);
  command->u._Length = 9;
  command->v[8] = command->v[8] & 0xE0 | ASIC_CRC5((const uint8_t *)command, 64u) & 0x1F;
  return v5;
}
