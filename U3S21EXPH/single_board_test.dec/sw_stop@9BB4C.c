int sw_stop()
{
  g_rt.pt_ops.exit();
  sw_break = 0;
  return 0;
}
