int __fastcall tftp_set_timeouts(int a1)
{
  _BOOL4 v2; // r5
  int v3; // r0
  int v4; // r3
  int v5; // r5
  int v6; // r6
  int v7; // r0
  int v8; // r3
  bool v9; // cc
  int v10; // r1
  int *v11; // r0
  int v13; // r7

  v2 = *(_DWORD *)a1 == 0;
  time((time_t *)(a1 + 36));
  v3 = Curl_timeleft(**(_DWORD ***)(a1 + 16), nullptr, v2);
  if ( v3 < 0 )
  {
    Curl_failf(**(_DWORD **)(a1 + 16), "Connection time-out");
    return 28;
  }
  else
  {
    if ( v2 )
    {
      v6 = *(_DWORD *)(a1 + 36);
      v13 = (v3 + 500) / 1000;
      v8 = v13 >> 31;
      *(_DWORD *)(a1 + 40) = v6 + v13;
      v5 = v13 / 5;
      if ( v13 / 5 > 0 )
      {
        *(_DWORD *)(a1 + 32) = v5;
      }
      else
      {
        v8 = 1;
      }

      if ( v13 / 5 <= 0 )
      {
        v5 = v8;
        *(_DWORD *)(a1 + 32) = v8;
      }

      if ( v13 / v5 > 0 )
      {
        *(_DWORD *)(a1 + 28) = v13 / v5;
      }
      else
      {
        v8 = 1;
      }

      v7 = (v3 + 500) / 1000;
      if ( v13 / v5 <= 0 )
      {
        *(_DWORD *)(a1 + 28) = v8;
      }
    }
    else
    {
      if ( v3 )
      {
        v4 = (v3 + 500) / 1000;
        v5 = v4 / 5;
      }
      else
      {
        v5 = 720;
        v4 = 3600;
      }

      v6 = *(_DWORD *)(a1 + 36);
      v7 = v4;
      *(_DWORD *)(a1 + 32) = v5;
      v8 = v6 + v4;
      *(_DWORD *)(a1 + 40) = v8;
    }

    if ( v5 > 2 )
    {
      if ( v5 > 50 )
      {
        v8 = 50;
        v5 = 50;
        *(_DWORD *)(a1 + 32) = 50;
      }
    }
    else
    {
      v5 = 3;
      *(_DWORD *)(a1 + 32) = 3;
    }

    v10 = v7 / v5;
    v9 = v7 / v5 <= 0;
    v11 = *(int **)(a1 + 16);
    if ( v9 )
    {
      v8 = 1;
    }
    else
    {
      *(_DWORD *)(a1 + 28) = v10;
    }

    if ( v9 )
    {
      v10 = v8;
      *(_DWORD *)(a1 + 28) = v8;
    }

    Curl_infof(
      *v11,
      "set timeouts for state %d; Total %ld, retry %d maxtry %d\n",
      *(_DWORD *)a1,
      *(_DWORD *)(a1 + 40) - v6,
      v10,
      v5);
    time((time_t *)(a1 + 44));
    return 0;
  }
}
