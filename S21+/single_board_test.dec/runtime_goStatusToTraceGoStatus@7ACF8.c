// runtime.goStatusToTraceGoStatus
unsigned __int8 __gostk runtime_goStatusToTraceGoStatus(uint32 status, unsigned __int8 wr)
{
  int v2; // r10
  int v3; // r1
  uint32 v4; // r3
  string s; // [sp+4h] [bp-8h]
  string sa; // [sp+4h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = status & 0xFFFFEFFF;
  if ( (status & 0xFFFFEFFF) <= 3 )
  {
    if ( v4 == 1 )
    {
      return 1;
    }

    if ( v4 != 2 )
    {
      if ( v4 == 3 )
      {
        return 3;
      }

      while ( 1 )
      {
LABEL_xDB0:
        s.str = (uint8 *)"tried to trace goroutine with invalid or unsupported status";
        s.len = 59;
        runtime_throw(s);

LABEL_xDC4:
        if ( v4 == 6 )
        {
          sa.str = (uint8 *)"tried to trace dead goroutine";
          sa.len = 29;
          runtime_throw(sa);
        }
      }
    }

    return 2;
  }

  if ( v4 > 6 )
  {
    if ( v4 == 8 )
    {
      return 2;
    }

    if ( v4 != 9 )
    {
      goto LABEL_xDB0;
    }
  }

  else if ( v4 != 4 )
  {
    goto LABEL_xDC4;
  }

  if ( status != 4 )
  {
    return 4;
  }

  if ( wr >= 38u )
  {
    runtime_panicIndex();
  }

  if ( runtime_isWaitingForGC[wr] )
  {
    return 2;
  }
  else
  {
    return 4;
  }
}
