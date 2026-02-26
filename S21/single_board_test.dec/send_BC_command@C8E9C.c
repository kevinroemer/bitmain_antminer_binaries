void __fastcall send_BC_command(uint32_t *value, int chain)
{
  uint32_t val; // [sp+4h] [bp-4h] BYREF

  pthread_mutex_lock(&bc_cmd_acc_mutex);
  fpga_write(28u, *value);
  fpga_write(29u, value[1]);
  fpga_write(30u, value[2]);
  fpga_read(28u, &val);
  fpga_read(29u, &val);
  fpga_read(30u, &val);
  fpga_read(27u, &val);
  set_BC_write_command(val & 0x7F70FFFF | 0x80800000 | (chain << 16));
  pthread_mutex_unlock(&bc_cmd_acc_mutex);
}
