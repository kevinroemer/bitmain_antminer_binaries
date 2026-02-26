void __fastcall close_pic(uint8_t which_chain)
{
  int v1; // r5
  int v2; // r6
  char tmp42[2048]; // [sp+8h] [bp-800h] BYREF

  v1 = which_chain;
  if ( which_chain > 15u )
  {
    snprintf(tmp42, 2048u, "%s: Bad pic param, input chain is %d\n", "close_pic", which_chain);
    applog(0, tmp42, 0);
  }
  else
  {
    v2 = which_chain;
    if ( g_bitmain_pic_state[which_chain].pic_fd || g_bitmain_pic_state[v2].chain_has_opened )
    {
      pthread_mutex_lock(&pic_mutex);
      iic_uninit(g_bitmain_pic_state[v1].pic_fd);
      g_bitmain_pic_state[v2].chain_has_opened = 0;
      g_bitmain_pic_state[v1].pic_fd = 0;
      pthread_mutex_unlock(&pic_mutex);
    }
  }
}
