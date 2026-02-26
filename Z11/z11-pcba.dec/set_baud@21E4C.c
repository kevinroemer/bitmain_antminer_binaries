int __fastcall set_baud(int a1)
{
  unsigned __int8 v2; // [sp+4h] [bp+4h]

  v2 = a1;
  set_baud_chain(a1);
  sleep(1u);
  set_fpga_baud(v2);
  return usleep(10000u);
}
