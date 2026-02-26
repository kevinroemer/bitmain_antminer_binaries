void stop_generate_work_for_job()
{
  int v0; // r4
  uint32_t v1; // [sp+4h] [bp-4h] BYREF

  v0 = 10;
  v1 = 0;
  fpga_read(35u, &v1);
  fpga_write(35u, v1 & 0xFFFFFFBF);
  do
  {
    usleep(1000u);
    v1 = 0;
    fpga_read(35u, &v1);
    if ( (v1 & 0x40) == 0 )
    {
      break;
    }

    v1 = 0;
    fpga_read(35u, &v1);
    fpga_write(35u, v1 & 0xFFFFFFBF);
    --v0;
  }
  while ( v0 );
}
