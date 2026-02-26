int __fastcall set_dhash_acc_control(int a1)
{
  bool v2; // cc
  int v3; // r4
  int v4; // r3
  int result; // r0
  FILE *v6; // r0
  FILE *v7; // r4
  FILE *v8; // r0
  FILE *v9; // r4

  v2 = (unsigned int)log_level > 5;
  *(_DWORD *)(axi_fpga_addr + 256) = a1;
  if ( v2 )
  {
    v8 = fopen(log_file, "a+");
    v9 = v8;
    if ( v8 )
    {
      fprintf(v8, "%s:%d:%s: set DHASH_ACC_CONTROL is 0x%x\n", "znyq7010.c", 766, "set_dhash_acc_control", a1);
    }

    fclose(v9);
  }

  v3 = 10;
  while ( 1 )
  {
    v4 = get_dhash_acc_control() | 0x80;
    result = 2000;
    if ( (a1 | 0x80) == v4 )
    {
      break;
    }

    *(_DWORD *)(axi_fpga_addr + 256) = a1;
    result = usleep(2000u);
    if ( !--v3 )
    {
      if ( (unsigned int)log_level > 5 )
      {
        v6 = fopen(log_file, "a+");
        v7 = v6;
        if ( v6 )
        {
          fprintf(v6, "%s:%d:%s: set DHASH_ACC_CONTROL failed!", "znyq7010.c", 776, "set_dhash_acc_control");
        }

        return j_fclose(v7);
      }

      return result;
    }
  }

  return result;
}
