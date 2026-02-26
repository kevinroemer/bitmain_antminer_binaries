bool __cdecl pf_init(uint32_t chain)
{
  char tmp42[256]; // [sp+8h] [bp+8h] BYREF

  if ( init_fpga() )
  {
    return pf_check_specific_chain(chain);
  }

  strcpy(tmp42, " init fpga failed\n");
  sub_4B504(tmp42);
  return 0;
}
