void __cdecl set_TW_write_command_vil(unsigned int *value)
{
  unsigned int i; // [sp+Ch] [bp+Ch]

  pthread_mutex_lock(&fpga_mutex);
  for ( i = 0; i <= 12; ++i )
  {
    if ( i )
    {
      axi_fpga_addr[17] = value[i];
    }
    else
    {
      axi_fpga_addr[16] = *value;
    }
  }

  pthread_mutex_unlock(&fpga_mutex);
}
