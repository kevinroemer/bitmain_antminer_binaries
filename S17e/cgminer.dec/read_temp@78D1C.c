void __cdecl read_temp(
        unsigned __int8 device,
        unsigned int reg,
        unsigned __int8 data,
        unsigned __int8 write,
        unsigned __int8 chip_addr,
        int chain)
{
  char rega; // [sp+8h] [bp-14h]
  general_i2c_command_t i2c_cmd; // [sp+14h] [bp-8h] BYREF

  rega = reg;
  memset(&i2c_cmd, 0, sizeof(i2c_cmd));
  *(_BYTE *)&i2c_cmd.u = data;
  *((_BYTE *)&i2c_cmd.u + 1) = rega;
  BYTE2(i2c_cmd.v) = BYTE2(i2c_cmd.v) & 0xFE | write & 1;
  BYTE2(i2c_cmd.v) = BYTE2(i2c_cmd.v) & 1 | (2 * (device >> 1));
  HIBYTE(i2c_cmd.v) = HIBYTE(i2c_cmd.v) & 0x38 | 1;
  send_set_config_command(chain, 0, chip_addr, 28u, i2c_cmd.v);
}
