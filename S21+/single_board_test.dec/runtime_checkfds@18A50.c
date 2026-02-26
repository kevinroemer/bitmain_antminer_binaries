// runtime.checkfds
void __gostk runtime_checkfds()
{
  int v0; // r10
  int v1; // r1
  char *v2; // r2
  const char *v3; // r1
  char v4; // t1
  int32 i; // r0
  int32 v6; // r0
  string fd; // [sp+4h] [bp-30h]
  string fda; // [sp+4h] [bp-30h]
  string fdb; // [sp+4h] [bp-30h]
  string fdc; // [sp+4h] [bp-30h]
  string fdd; // [sp+4h] [bp-30h]
  string fde; // [sp+4h] [bp-30h]
  retval_87228 v13; // [sp+10h] [bp-24h]
  char v14; // [sp+1Ah] [bp-1Ah] BYREF
  int64 v; // [sp+24h] [bp-10h]
  int32 errno; // [sp+2Ch] [bp-8h]
  int32 v17; // [sp+30h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  if ( !runtime_islibrary && !runtime_isarchive )
  {
    v2 = &v14;
    v3 = "/dev/null";
    do
    {
      v4 = *v3++;
      *v2++ = v4;
    }
    while ( (int)v3 <= (int)&aDevNull[9] );

    for ( i = 0; i < 3; i = HIDWORD(v) + 1 )
    {
      HIDWORD(v) = i;
      v13 = runtime_fcntl(i, 1, 0);
      if ( v13.ret < 0 )
      {
        v6 = v13.errno;
        if ( v13.errno == 9 )
        {
          runtime_open();
          runtime_printlock();
          fd.str = (uint8 *)"runtime: standard file descriptor ";
          fd.len = 34;
          runtime_printstring(fd);
          runtime_printint(SHIDWORD(v));
          fda.str = (uint8 *)" closed, unable to open /dev/null, errno=";
          fda.len = 41;
          runtime_printstring(fda);
          runtime_printint(9);
          runtime_printnl();
          runtime_printunlock();
          fdb.str = (uint8 *)"cannot open standard fds";
          fdb.len = 24;
          runtime_throw(fdb);
        }

        errno = v6;
        runtime_printlock();
        fdc.str = (uint8 *)"runtime: unexpected error while checking standard file descriptor ";
        fdc.len = 66;
        runtime_printstring(fdc);
        v17 = errno >> 31;
        runtime_printint(v >> 32);
        fdd.str = (uint8 *)", errno=";
        fdd.len = 8;
        runtime_printstring(fdd);
        runtime_printint(__SPAIR64__(v17, errno));
        runtime_printnl();
        runtime_printunlock();
        fde.str = (uint8 *)"cannot open standard fds";
        fde.len = 24;
        runtime_throw(fde);
      }
    }
  }
}
