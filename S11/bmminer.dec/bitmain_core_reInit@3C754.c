int bitmain_core_reInit()
{
  int v0; // r0
  int dhash_acc_control; // r0
  unsigned int v2; // r0
  int v3; // r0
  int v4; // r0
  int nonce_fifo_interrupt; // r0
  int v6; // r1
  int v7; // r1
  int result; // r0
  FILE *v9; // r0
  FILE *v10; // r4

  doTestPatten = 1;
  v0 = pthread_mutex_lock(&reinit_mutex);
  startCheckNetworkJob = 0;
  dhash_acc_control = get_dhash_acc_control(v0);
  set_dhash_acc_control(dhash_acc_control & 0xFFFFFFBF);
  v2 = sleep(3u);
  v3 = get_dhash_acc_control(v2);
  set_dhash_acc_control(v3 & 0xFFFFFFBF);
  sleep(2u);
  open_core(1);
  if ( (unsigned int)log_level > 3 )
  {
    v9 = fopen(log_file, "a+");
    v10 = v9;
    if ( v9 )
    {
      fprintf(v9, "%s:%d:%s: bitmain_core_reInit open_core over\n", "driver-btm-c5.c", 16112, "bitmain_core_reInit");
    }

    fclose(v10);
  }

  set_nonce2_and_job_id_store_address(PHY_MEM_NONCE2_JOBID_ADDRESS);
  set_job_start_address(PHY_MEM_NONCE2_JOBID_ADDRESS + 2097152);
  set_asic_ticket_mask(ticket_mask);
  set_hcnt(0);
  set_sno(0);
  v4 = cgsleep_ms(10);
  nonce_fifo_interrupt = get_nonce_fifo_interrupt(v4);
  set_nonce_fifo_interrupt(nonce_fifo_interrupt | 0x10000);
  doTestPatten = 0;
  pthread_mutex_unlock(&reinit_mutex);
  if ( last_job_buffer[0] != 23 )
  {
    re_send_last_job_part_15();
  }

  cgtime(&tv_send_job, v6);
  result = cgtime(&tv_send, v7);
  startCheckNetworkJob = 1;
  return result;
}
