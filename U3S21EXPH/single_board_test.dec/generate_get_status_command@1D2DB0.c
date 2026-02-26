int32_t __fastcall generate_get_status_command(
        uint8_t mode,
        uint32_t which_asic_address,
        uint32_t register_address,
        get_status_t *command)
{
  int32_t v4; // r5
  int v6; // r3

  if ( !command )
  {
    return -1;
  }

  v4 = 0;
  *(_DWORD *)&command->u = 0;
  v6 = command->v[0];
  command->u._ADDR = which_asic_address;
  command->v[4] = 0;
  command->u._REGADDR = register_address;
  command->u._Length = 5;
  command->v[0] = (16 * (mode != 0)) & 0x1D | 0x42;
  command->v[4] = command->v[4] & 0xE0 | ASIC_CRC5((const uint8_t *)command, 32u) & 0x1F;
  return v4;
}
