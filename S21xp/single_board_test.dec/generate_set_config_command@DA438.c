int32_t __fastcall generate_set_config_command(
        uint8_t mode,
        uint32_t which_asic_address,
        uint32_t register_address,
        uint32_t register_data,
        set_config_t *command)
{
  char v5; // r0
  int32_t v6; // r6

  if ( !command )
  {
    return -1;
  }

  if ( mode )
  {
    v5 = 17;
  }
  else
  {
    v5 = 1;
  }

  v6 = 0;
  *(_DWORD *)&command->v[3] = 0;
  *(_WORD *)&command->v[7] = 0;
  command->v[0] = v5 & 0x1F | 0x40;
  command->u._ADDR = which_asic_address;
  command->u._REGDATA[3] = register_data;
  command->u._REGADDR = register_address;
  command->u._REGDATA[0] = HIBYTE(register_data);
  command->u._REGDATA[1] = BYTE2(register_data);
  command->u._REGDATA[2] = BYTE1(register_data);
  command->u._Length = 9;
  command->v[8] = command->v[8] & 0xE0 | ASIC_CRC5((const uint8_t *)command, 64u) & 0x1F;
  return v6;
}
