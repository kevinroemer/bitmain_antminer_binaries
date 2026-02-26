void __cdecl power_on_chain(int chain)
{
  disable_pic_dac(chain);
  set_reset_hashboard(chain, 1);
  sleep(1u);
  enable_pic_dac(chain);
  sleep(1u);
  set_reset_hashboard(chain, 0);
  sleep(1u);
}
