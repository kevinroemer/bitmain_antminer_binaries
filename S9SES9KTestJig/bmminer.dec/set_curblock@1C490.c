void __cdecl set_curblock(const char *hexstr, const unsigned __int8 *bedata)
{
  char tmp42[2048]; // [sp+14h] [bp+Ch] BYREF
  int ofs; // [sp+814h] [bp+80Ch]

  cg_wlock_0(&ch_lock, "cgminer.c", "set_curblock", 5423);
  cgtime(&block_timeval);
  strcpy(current_hash, hexstr);
  cg_memcpy(current_block, bedata, 32u, "cgminer.c", "set_curblock", 5426);
  get_timestamp(blocktime, 32u, &block_timeval);
  cg_wunlock_0(&ch_lock, "cgminer.c", "set_curblock", 5428);
  for ( ofs = 0; ofs <= 56 && current_hash[ofs] == a0[0]; ++ofs )
  {
    ;
  }

  strncpy(prev_block, &current_hash[ofs], 8u);
  prev_block[8] = 0;
  if ( use_syslog || opt_log_output || opt_log_level > 5 )
  {
    snprintf(tmp42, 2048u, "New block: %s... diff %s", current_hash, block_diff);
    applog(6, tmp42, 0);
  }
}
