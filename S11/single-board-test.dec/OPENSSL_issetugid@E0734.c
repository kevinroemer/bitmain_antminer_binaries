bool OPENSSL_issetugid()
{
  __uid_t v0; // r4
  __gid_t v2; // r4

  v0 = getuid();
  if ( v0 != geteuid() )
  {
    return 1;
  }

  v2 = getgid();
  return v2 != getegid();
}
