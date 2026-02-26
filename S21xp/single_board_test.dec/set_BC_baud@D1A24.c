void __fastcall set_BC_baud(int baud)
{
  char v1; // r4
  uint32_t val[2]; // [sp+4h] [bp-8h] BYREF

  v1 = baud;
  pthread_mutex_lock(&bc_cmd_acc_mutex);
  usleep(50000u);
  fpga_read(27u, val);
  set_BC_write_command(v1 & 0x3F | val[0] & 0xFFFFFFC0);
  pthread_mutex_unlock(&bc_cmd_acc_mutex);
}
