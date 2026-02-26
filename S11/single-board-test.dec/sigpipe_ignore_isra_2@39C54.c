int __fastcall sigpipe_ignore_isra_2(int c, struct sigaction *s)
{
  struct sigaction dest; // [sp+4h] [bp-90h] BYREF

  LOBYTE(s[1].sa_handler) = c;
  if ( !c )
  {
    memset(s, 0, sizeof(struct sigaction));
    sigaction(13, nullptr, s);
    memcpy(&dest, s, sizeof(dest));
    dest.sa_handler = (__sighandler_t)1;
    return sigaction(13, &dest, nullptr);
  }

  return c;
}
