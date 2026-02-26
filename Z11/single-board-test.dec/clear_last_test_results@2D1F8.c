void *clear_last_test_results()
{
  void *result; // r0

  memset((void *)dword_F37B4, 0, dword_F375C * dword_F374C * g_patten);
  result = memset((void *)dword_F37BC, 0, 4 * g_patten);
  dword_F37B8 = 0;
  flt_F37C4 = 0.0;
  return result;
}
