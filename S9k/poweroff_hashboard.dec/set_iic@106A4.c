int __fastcall set_iic(int a1)
{
  int v2; // r3
  int iic; // [sp+10h] [bp+10h]
  int v5; // [sp+14h] [bp+14h]

  v5 = 0;
  *(_DWORD *)(axi_fpga_addr + 48) = a1 & 0x3FFFFFFF;
  while ( 1 )
  {
    iic = get_iic();
    if ( iic < 0 )
    {
      return (unsigned __int8)iic;
    }

    v2 = v5++;
    if ( v2 > 100 )
    {
      break;
    }

    usleep(5000u);
  }

  printf("could not get iic, ret = 0x%08x\n", iic);
  return 0;
}
