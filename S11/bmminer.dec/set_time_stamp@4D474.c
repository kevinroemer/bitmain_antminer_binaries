int __fastcall set_time_stamp(int a1)
{
  bool v1; // cc
  FILE *v4; // r0
  FILE *v5; // r5

  v1 = (unsigned int)log_level > 5;
  *(_DWORD *)(axi_fpga_addr + 308) = a1;
  if ( v1 )
  {
    v4 = fopen(log_file, "a+");
    v5 = v4;
    if ( v4 )
    {
      fprintf(v4, "%s:%d:%s: set TIME_STAMP is 0x%x\n", "znyq7010.c", 641, "set_time_stamp", a1);
    }

    fclose(v5);
  }

  return get_time_stamp();
}
