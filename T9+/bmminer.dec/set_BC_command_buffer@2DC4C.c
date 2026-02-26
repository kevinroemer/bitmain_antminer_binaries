void __fastcall set_BC_command_buffer(unsigned int *value)
{
  unsigned int v2; // r4
  unsigned int *v3; // r0
  unsigned int v4; // r4
  _BOOL4 v5; // r5
  unsigned int v6; // r3
  unsigned int buf[4]; // [sp+10h] [bp-810h] BYREF
  char tmp42[2048]; // [sp+20h] [bp-800h] BYREF

  v2 = *value;
  v3 = axi_fpga_addr;
  buf[1] = 0;
  axi_fpga_addr[49] = v2;
  v4 = value[1];
  v5 = opt_debug;
  buf[2] = 0;
  v3[50] = v4;
  v6 = value[2];
  buf[3] = 0;
  buf[0] = 0;
  v3[51] = v6;
  if ( v5 && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(
      tmp42,
      2048u,
      "%s: set BC_COMMAND_BUFFER value[0]: 0x%x, value[1]: 0x%x, value[2]: 0x%x\n",
      "set_BC_command_buffer",
      *value,
      value[1],
      value[2]);
    applog(7, tmp42, 0);
  }

  get_BC_command_buffer(buf);
}
