int __fastcall ssl3_shutdown(_DWORD *a1)
{
  int v2; // r3

  if ( a1[11] || a1[13] == 16384 )
  {
    a1[12] = 3;
    return 1;
  }

  v2 = a1[12];
  if ( (v2 & 1) != 0 )
  {
    if ( !*(_DWORD *)(a1[22] + 396) )
    {
      if ( (v2 & 2) == 0 )
      {
        (*(void (__fastcall **)(_DWORD *))(a1[2] + 52))(a1);
        v2 = a1[12];
        if ( (v2 & 2) == 0 )
        {
          return -1;
        }
      }

      if ( v2 != 3 )
      {
        return 0;
      }

      return *(_DWORD *)(a1[22] + 396) == 0;
    }

    if ( (*(int (**)(void))(a1[2] + 60))() == -1 )
    {
      return -1;
    }
  }
  else
  {
    a1[12] = v2 | 1;
    ssl3_send_alert(a1, 1, 0);
    if ( *(_DWORD *)(a1[22] + 396) )
    {
      return -1;
    }
  }

  if ( a1[12] == 3 )
  {
    return *(_DWORD *)(a1[22] + 396) == 0;
  }

  return 0;
}
