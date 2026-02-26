int sweep_doing()
{
  char tmp42[256]; // [sp+0h] [bp+0h] BYREF

  if ( !ops.sweep(&freq_matrix, &state_matrix) && !g_sweep_err_code )
  {
    return sweep_flush();
  }

  snprintf(tmp42, 256u, "sweep failed g_sweep_err_code %d", g_sweep_err_code);
  puts(tmp42);
  return -1;
}
