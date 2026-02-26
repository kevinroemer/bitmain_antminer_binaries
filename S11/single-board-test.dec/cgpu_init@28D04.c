int cgpu_init()
{
  memset(&cgpu, 0, 2562548u);
  if ( bitmain_axi_init() >= 0 )
  {
    return 0;
  }

  puts("open axi driver error");
  return -1;
}
