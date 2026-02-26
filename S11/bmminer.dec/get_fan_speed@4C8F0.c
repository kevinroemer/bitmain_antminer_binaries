int __fastcall get_fan_speed(unsigned __int8 *a1, _DWORD *a2)
{
  int v2; // r4
  FILE *v6; // r0
  FILE *v7; // r7

  v2 = *(_DWORD *)(axi_fpga_addr + 4);
  *a2 = (unsigned __int8)v2;
  *a1 = BYTE1(v2) & 7;
  if ( !*a2 || (unsigned int)log_level <= 5 )
  {
    return v2;
  }

  v6 = fopen(log_file, "a+");
  v7 = v6;
  if ( v6 )
  {
    fprintf(v6, "%s:%d:%s: fan_id is 0x%x, fan_speed is 0x%x\n", "znyq7010.c", 380, "get_fan_speed", *a1, *a2);
  }

  fclose(v7);
  return v2;
}
