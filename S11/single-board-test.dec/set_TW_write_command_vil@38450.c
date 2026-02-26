int __fastcall set_TW_write_command_vil(_DWORD *a1)
{
  unsigned int i; // [sp+Ch] [bp+Ch]

  pthread_mutex_lock(&fpga_mutex);
  for ( i = 0; i <= 12; ++i )
  {
    if ( i )
    {
      *(_DWORD *)(axi_fpga_addr + 68) = a1[i];
    }
    else
    {
      *(_DWORD *)(axi_fpga_addr + 64) = *a1;
    }
  }

  return pthread_mutex_unlock(&fpga_mutex);
}
