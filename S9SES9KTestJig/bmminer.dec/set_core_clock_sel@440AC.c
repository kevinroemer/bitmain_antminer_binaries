void __cdecl set_core_clock_sel(unsigned __int8 chain, unsigned __int8 sel_index)
{
  char tmp42[2048]; // [sp+10h] [bp+8h] BYREF
  core_cmd core; // [sp+810h] [bp+808h] BYREF
  unsigned __int8 core_data; // [sp+81Fh] [bp+817h]

  *(_DWORD *)&core.chain = 16842752;
  *(_DWORD *)&core.core_id = 67328;
  core_data = sel_index & 0xF;
  core.reg_data = sel_index & 0xF;
  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(tmp42, 2048u, "in %s, core_data = 0x%02x", "set_core_clock_sel", core_data);
    applog(5, tmp42, 0);
  }

  core.chain = chain;
  set_core_cmd_BM1393(&core);
}
