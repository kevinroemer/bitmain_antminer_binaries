void bitmain_core_reInit()
{
  unsigned int dhash_acc_control; // r0
  unsigned int v1; // r0
  unsigned int nonce_fifo_interrupt; // r0
  char logstr[260]; // [sp+0h] [bp-104h] BYREF

  doTestPatten = 1;
  pthread_mutex_lock(&reinit_mutex);
  startCheckNetworkJob = 0;
  dhash_acc_control = get_dhash_acc_control();
  set_dhash_acc_control(dhash_acc_control & 0xFFFFFFBF);
  sleep(3u);
  v1 = get_dhash_acc_control();
  set_dhash_acc_control(v1 & 0xFFFFFFBF);
  sleep(2u);
  open_core(1);
  strcpy(logstr, "bitmain_core_reInit open_core over\n");
  writeInitLogFile(logstr);
  set_nonce2_and_job_id_store_address(PHY_MEM_NONCE2_JOBID_ADDRESS);
  set_job_start_address(PHY_MEM_NONCE2_JOBID_ADDRESS + 2097152);
  set_asic_ticket_mask(63u);
  set_hcnt(0);
  cgsleep_ms(10);
  nonce_fifo_interrupt = get_nonce_fifo_interrupt();
  set_nonce_fifo_interrupt(nonce_fifo_interrupt | 0x10000);
  doTestPatten = 0;
  pthread_mutex_unlock(&reinit_mutex);
  re_send_last_job();
  cgtime(&tv_send_job);
  cgtime(&tv_send);
  startCheckNetworkJob = 1;
}
