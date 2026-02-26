uint32_t get_dhash_acc_control()
{
  uint32_t value; // [sp+4h] [bp-8h] BYREF

  value = 0;
  fpga_read(35u, &value);
  return value;
}
