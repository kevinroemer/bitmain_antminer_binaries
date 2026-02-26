int cgpu_exit()
{
  int v0; // r0

  bitmain_axi_close();
  close_green_led();
  close_red_led();
  close_key();
  v0 = close_lcd();
  return patten_info_destory(v0);
}
