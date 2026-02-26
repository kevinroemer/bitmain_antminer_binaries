void __cdecl rewrite_clock_delay_control(
        unsigned __int8 chain,
        unsigned __int8 chip_addr,
        unsigned __int8 core_id,
        unsigned __int8 core_data)
{
  char tmp42[2048]; // [sp+1Ch] [bp+Ch] BYREF
  core_cmd core; // [sp+81Ch] [bp+80Ch] BYREF

  memset(&core, 0, sizeof(core));
  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(
      tmp42,
      2048u,
      "rewirte chain %d chip %d core %d clock delay, data=%d",
      chain,
      chip_addr,
      core_id,
      core_data);
    applog(5, tmp42, 0);
  }

  core.chip_addr = chip_addr;
  core.mode = 0;
  core.core_mode = 0;
  core.core_id = core_id;
  core.cmd_type = 0;
  core.reg_data = core_data;
  core.rw_falg = 1;
  core.chain = chain;
  set_core_cmd_BM1393(&core);
}
