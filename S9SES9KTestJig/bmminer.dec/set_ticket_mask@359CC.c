void __cdecl set_ticket_mask(unsigned int value)
{
  char tmp42[2048]; // [sp+10h] [bp+8h] BYREF

  axi_fpga_addr[35] = value;
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s: set TICKET_MASK_FPGA is 0x%x\n", "set_ticket_mask", value);
    applog(7, tmp42, 0);
  }

  get_ticket_mask();
}
