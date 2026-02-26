int __fastcall set_TW_write_command(int a1)
{
  int v1; // r3
  int result; // r0
  int v3; // r2
  int v4; // t1

  v1 = a1 - 4;
  result = a1 + 48;
  v3 = axi_fpga_addr + 60;
  do
  {
    v4 = *(_DWORD *)(v1 + 4);
    v1 += 4;
    *(_DWORD *)(v3 + 4) = v4;
    v3 += 4;
  }
  while ( v1 != result );

  return result;
}
