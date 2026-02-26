void sw_pt_exit()
{
  if ( g_rt.config )
  {
    free(g_rt.config);
    g_rt.config = nullptr;
  }
}
