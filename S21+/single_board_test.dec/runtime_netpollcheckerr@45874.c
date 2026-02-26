// runtime.netpollcheckerr
int __gostk runtime_netpollcheckerr(runtime_pollDesc_0 *pd, int32 mode)
{
  int v2; // r10
  int v3; // r1
  int link_low; // r11
  bool v5; // zf
  char v6; // [sp+8h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  link_low = SLOBYTE(pd->link);
  internal_runtime_atomic_Load();
  if ( (v6 & 1) != 0 )
  {
    return 1;
  }

  if ( mode == 114 && (v6 & 4) != 0 )
  {
    return 2;
  }

  if ( mode == 119 )
  {
    if ( (v6 & 8) != 0 )
    {
      return 2;
    }

    v5 = 0;
  }
  else
  {
    v5 = mode == 114;
  }

  if ( v5 && (v6 & 2) != 0 )
  {
    return 3;
  }
  else
  {
    return 0;
  }
}
