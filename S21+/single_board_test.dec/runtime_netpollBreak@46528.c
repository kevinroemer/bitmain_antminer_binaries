// runtime.netpollBreak
void __gostk runtime_netpollBreak()
{
  int v0; // r10
  int v1; // r1
  string fd; // [sp+4h] [bp-1Ch]
  string fda; // [sp+4h] [bp-1Ch]
  char v4; // [sp+10h] [bp-10h]
  int32 v5; // [sp+10h] [bp-10h]
  _DWORD v6[2]; // [sp+14h] [bp-Ch] BYREF
  int32 n; // [sp+1Ch] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  internal_runtime_atomic_Cas();
  if ( v4 )
  {
    v6[0] = 1;
    v6[1] = 0;
    while ( 1 )
    {
      v5 = runtime_write(runtime_netpollEventFd, v6, 8);
      if ( v5 == 8 )
      {
        break;
      }

      if ( v5 != -4 )
      {
        if ( v5 != -11 )
        {
          n = v5;
          runtime_printlock();
          fd.str = (uint8 *)"runtime: netpollBreak write failed with ";
          fd.len = 40;
          runtime_printstring(fd);
          runtime_printint(-n);
          runtime_printnl();
          runtime_printunlock();
          fda.str = (uint8 *)"runtime: netpollBreak write failed";
          fda.len = 34;
          runtime_throw(fda);
        }

        return;
      }
    }
  }
}
