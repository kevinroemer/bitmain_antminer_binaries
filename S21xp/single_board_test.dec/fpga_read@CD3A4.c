int32_t __fastcall fpga_read(uint32_t address, uint32_t *val)
{
  int32_t inited; // r0
  uint32_t v4; // r3
  uint32_t *vala; // [sp+4h] [bp-8h]

  if ( !fpga_inited )
  {
    vala = val;
    inited = fpga_init_0();
    val = vala;
    if ( inited )
    {
      return -1;
    }
  }

  if ( platform_is_t9 )
  {
    v4 = t9_fpga_map[address];
  }
  else
  {
    v4 = t9_fpga_map[address + 187];
  }

  *val = axi_fpga_addr[v4];
  return 0;
}
