int scanfreq_prepare()
{
  char tmp42[2048]; // [sp+4h] [bp+4h] BYREF
  int ret; // [sp+804h] [bp+804h]

  ret = 0;
  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    strcpy(tmp42, "scanfreq prepare\n");
    applog(5, tmp42, 0);
  }

  memset(&scanfreq_info, 0, sizeof(scanfreq_info));
  scanfreq_info.AsicNum = 108;
  scanfreq_info.CoreNum = 208;
  scanfreq_info.AsicWorkCount = 1664;
  scanfreq_info.RequiredChainNonce = 179712;
  scanfreq_info.RequiredAsicNonce = 1664;
  scanfreq_info.PassNonceRate = 98.0;
  strcpy(scanfreq_info.workdataPathPrefix, "/mnt/card/minertest64-BM1393/btc-asic-");
  strcpy(scanfreq_info.workdataFilePrefix, "/btc-core-");
  scanfreq_init_freq_level();
  set_nonce2_jobid_phy_addr();
  bitmain_axi_init();
  check_chain();
  ret = scanfreq_get_works();
  if ( ret >= 0 )
  {
    return 0;
  }

  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    strcpy(tmp42, "scanfreq get works failed\n");
    applog(5, tmp42, 0);
  }

  return ret;
}
