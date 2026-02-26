int __fastcall set_pic_iic(int a1)
{
  int pic_iic; // [sp+Ch] [bp+Ch]

  *(_DWORD *)(axi_fpga_addr + 48) = a1 & 0x7FFFFFFF;
  while ( 1 )
  {
    pic_iic = get_pic_iic();
    if ( pic_iic < 0 )
    {
      break;
    }

    usleep(1000u);
  }

  return (unsigned __int8)pic_iic;
}
