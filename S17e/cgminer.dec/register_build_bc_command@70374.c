void __cdecl register_build_bc_command(uint32_t *bc_cmd, uint8_t *cmd, int len)
{
  int i; // [sp+14h] [bp-8h]

  memset(bc_cmd, 0, 12u);
  memcpy(bc_cmd, cmd, len);
  for ( i = 0; i <= 2; ++i )
  {
    bc_cmd[i] = (bc_cmd[i] << 24) | (bc_cmd[i] << 8) & 0xFF0000 | (bc_cmd[i] >> 8) & 0xFF00 | HIBYTE(bc_cmd[i]);
  }
}
