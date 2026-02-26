void __fastcall fan_control(unsigned __int8 level)
{
  unsigned int v1; // r1
  int v2; // r3

  if ( level > 10u )
  {
    v1 = 6553600;
  }
  else
  {
    LOWORD(v2) = -12396;
  }

  if ( level <= 10u )
  {
    HIWORD(v2) = 2;
    v1 = *(_DWORD *)(v2 + 4 * level);
  }

  write_axi_fpga(33u, v1);
}
