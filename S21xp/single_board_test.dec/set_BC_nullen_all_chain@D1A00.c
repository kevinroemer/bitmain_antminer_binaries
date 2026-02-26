void __fastcall set_BC_nullen_all_chain(bool enable_null_work)
{
  uint32_t val; // [sp+4h] [bp-4h] BYREF

  pthread_mutex_lock(&bc_cmd_acc_mutex);
  fpga_read(27u, &val);
  pthread_mutex_unlock(&bc_cmd_acc_mutex);
}
