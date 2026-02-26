void __cdecl set_block_header_version(unsigned int value)
{
  char tmp42[2048]; // [sp+10h] [bp+8h] BYREF

  axi_fpga_addr[76] = value;
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s: set BLOCK_HEADER_VERSION is 0x%x\n", "set_block_header_version", value);
    applog(7, tmp42, 0);
  }

  get_block_header_version();
}
