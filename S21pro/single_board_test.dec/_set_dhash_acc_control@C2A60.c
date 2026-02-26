void __fastcall set_dhash_acc_control(uint32_t value)
{
  fpga_write(35u, value);
}
