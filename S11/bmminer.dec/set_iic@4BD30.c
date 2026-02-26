int __fastcall set_iic(int a1)
{
  int v1; // r4
  int v2; // r5
  FILE *v4; // r0
  FILE *v5; // r4

  v1 = 3000;
  *(_DWORD *)(axi_fpga_addr + 48) = a1 & 0x7FFFFFFF;
  while ( 1 )
  {
    usleep(1000u);
    v2 = *(_DWORD *)(axi_fpga_addr + 48);
    if ( v2 < 0 )
    {
      break;
    }

    if ( !--v1 )
    {
      if ( (unsigned int)log_level > 1 )
      {
        v4 = fopen(log_file, "a+");
        v5 = v4;
        if ( v4 )
        {
          fprintf(v4, "%s:%d:%s: ERROR: set_iic timeout \n", "znyq7010.c", 111, "set_iic");
        }

        fclose(v5);
      }

      return (unsigned __int8)v2;
    }
  }

  return (unsigned __int8)v2;
}
