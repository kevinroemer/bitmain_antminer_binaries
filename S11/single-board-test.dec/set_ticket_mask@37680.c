int __fastcall set_ticket_mask(int a1)
{
  FILE *stream; // [sp+14h] [bp+Ch]

  *(_DWORD *)(axi_fpga_addr + 140) = a1;
  if ( (unsigned int)log_level > 5 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: set TICKET_MASK_FPGA is 0x%x\n", "znyq7010.c", 520, a1);
    }

    fclose(stream);
  }

  return get_ticket_mask();
}
