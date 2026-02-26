void __cdecl Nonce_Match(int chain, unsigned int buf, unsigned int which_pattern)
{
  char tmp42[2048]; // [sp+18h] [bp+10h] BYREF
  unsigned int whose_nonce; // [sp+818h] [bp+810h]
  unsigned int which_core_nonce; // [sp+81Ch] [bp+814h]

  which_core_nonce = (unsigned __int8)buf;
  whose_nonce = HIBYTE(buf) / dev->addrInterval;
  if ( whose_nonce <= 255 )
  {
    ++scanfreq_info.asic_nonce_num[chain][whose_nonce];
    ++scanfreq_info.asic_core_nonce_num[chain][whose_nonce][which_core_nonce];
    ++scanfreq_info.valid_nonce_num[chain];
    scanfreq_info.works[whose_nonce][which_core_nonce * (scanfreq_info.AsicWorkCount / scanfreq_info.CoreNum)
                                   + which_pattern].is_nonce_return_back[chain] = 1;
  }

  else if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(tmp42, 2048u, "%s: buf [%x] is error!\n", "Nonce_Match", buf);
    applog(5, tmp42, 0);
  }
}
