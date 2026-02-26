int ClearForceFreq()
{
  char v1[256]; // [sp+0h] [bp+0h] BYREF

  sprintf(v1, "rm %s -f", "/etc/config/forcefreq.txt");
  system(v1);
  return scan_freq_done_mark();
}
