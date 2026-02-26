int __fastcall set_fan_control(int a1)
{
  bool v1; // cc
  FILE *v4; // r0
  FILE *v5; // r5

  v1 = (unsigned int)log_level > 5;
  *(_DWORD *)(axi_fpga_addr + 132) = a1;
  if ( v1 )
  {
    v4 = fopen(log_file, "a+");
    v5 = v4;
    if ( v4 )
    {
      fprintf(v4, "%s:%d:%s: set FAN_CONTROL is 0x%x\n", "znyq7010.c", 331, "set_fan_control", a1);
    }

    fclose(v5);
  }

  return get_fan_control();
}
