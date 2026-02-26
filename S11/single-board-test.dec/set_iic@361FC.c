int __fastcall set_iic(int a1)
{
  FILE *stream; // [sp+8h] [bp+8h]
  int iic; // [sp+10h] [bp+10h]
  int v5; // [sp+14h] [bp+14h]

  v5 = 0;
  *(_DWORD *)(axi_fpga_addr + 48) = a1 & 0x7FFFFFFF;
  while ( 1 )
  {
    iic = get_iic();
    if ( iic < 0 )
    {
      return (unsigned __int8)iic;
    }

    if ( ++v5 > 3000 )
    {
      break;
    }

    usleep(1000u);
  }

  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: ERROR: set_iic timeout\n", "znyq7010.c", 111);
    }

    fclose(stream);
  }

  return (unsigned __int8)iic;
}
