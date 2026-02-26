int __fastcall sigpipe_ignore_isra_1_part_2(struct sigaction *a1)
{
  struct sigaction dest; // [sp+4h] [bp-90h] BYREF

  memset(a1, 0, sizeof(struct sigaction));
  sigaction(13, nullptr, a1);
  memcpy(&dest, a1, sizeof(dest));
  dest.sa_handler = (__sighandler_t)1;
  return sigaction(13, &dest, nullptr);
}
