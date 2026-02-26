int __fastcall ClearWorkFIFOAndResetRegisters(int a1)
{
  int dhash_acc_control; // r0

  dhash_acc_control = get_dhash_acc_control(a1);
  set_dhash_acc_control(dhash_acc_control | 0x80);
  cgsleep_ms(1);
  set_asic_ticket_mask(0);
  set_hcnt(0);
  return set_sno(0);
}
