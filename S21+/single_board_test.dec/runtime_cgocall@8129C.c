// runtime.cgocall
int32 __gostk runtime_cgocall(void *fn, void *arg)
{
  int v2; // r10
  int ncgocall; // r1
  int ncgocall_high; // r2
  int v5; // r11
  string s; // [sp+4h] [bp-14h]
  string sa; // [sp+4h] [bp-14h]
  int32 v8; // [sp+Ch] [bp-Ch]
  runtime_m_0 *mp; // [sp+14h] [bp-4h]

  if ( !runtime_iscgo )
  {
LABEL_x364:
    sa.str = (uint8 *)"cgocall unavailable";
    sa.len = 19;
    runtime_throw(sa);
    while ( 1 )
    {
      ;
    }
  }

  if ( !fn )
  {
    s.str = (uint8 *)"cgocall nil";
    s.len = 11;
    runtime_throw(s);
    goto LABEL_x364;
  }

  mp = *(runtime_m_0 **)(v2 + 24);
  ncgocall = mp->ncgocall;
  ncgocall_high = HIDWORD(mp->ncgocall);
  LODWORD(mp->ncgocall) = ncgocall + 1;
  HIDWORD(mp->ncgocall) = __CFADD__(ncgocall, 1) + ncgocall_high;
  (*mp->cgoCallers)[0] = 0;
  runtime_entersyscall();
  mp->incgo = 1;
  ++mp->ncgo;
  runtime_asmcgocall();
  mp->incgo = 0;
  --mp->ncgo;
  runtime_exitsyscall();
  v5 = **(char **)(v2 + 24);
  return v8;
}
