// net/url.splitHostPort
retval_1E221C __gostk net_url_splitHostPort(string hostPort)
{
  int v1; // r10
  int v2; // r1
  unsigned __int32 len; // r2
  __int32 v4; // r3
  uint8 *str; // r4
  __int32 v6; // r5
  __int32 v7; // r6
  uint8 *v8; // r6
  int v9; // r5
  int k; // r0
  int v11; // r0
  uint8 *v12; // r6
  __int32 v13; // r5
  int r_low; // r0
  int v15; // r0
  uint8 *v16; // r0
  unsigned int r; // r7
  int pos; // r8
  retval_7D5F8 v19; // [sp+10h] [bp-18h]
  int colon; // [sp+18h] [bp-10h]
  __int32 v21; // [sp+1Ch] [bp-Ch]
  int v22; // [sp+20h] [bp-8h]
  uint8 *v23; // [sp+24h] [bp-4h]
  retval_1E221C host; // [sp+34h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  len = hostPort.len;
  v4 = hostPort.len - 1;
  str = hostPort.str;
  while ( v4 >= 0 )
  {
    if ( hostPort.len <= (unsigned int)v4 )
    {
      runtime_panicIndex();
    }

    if ( hostPort.str[v4] == 58 )
    {
      goto LABEL_x26C;
    }

    --v4;
  }

  v4 = -1;

LABEL_x26C:
  if ( v4 == -1 )
  {
    v11 = 0;
  }
  else
  {
    if ( hostPort.len < (unsigned int)v4 )
    {
      runtime_panicSliceB();
    }

    v6 = hostPort.len - v4;
    v7 = v4 & ((v4 - hostPort.len) >> 31);
    if ( hostPort.len == v4 )
    {
      v11 = 1;
    }

    else if ( hostPort.str[v7] == 58 )
    {
      colon = v4;
      v8 = &hostPort.str[v7 + (((1 - v6) >> 31) & 1)];
      v23 = v8;
      v9 = v6 - 1;
      v22 = v9;
      for ( k = 0; k < v9; k = pos )
      {
        r = v8[k];
        if ( r >= 128 )
        {
          v19 = runtime_decoderune((string)__PAIR64__(v9, (unsigned int)v8), k);
          pos = v19.pos;
          r = v19.r;
          len = hostPort.len;
          v4 = colon;
          str = hostPort.str;
          v9 = v22;
          v8 = v23;
        }
        else
        {
          pos = k + 1;
        }

        if ( r - 48 > 9 )
        {
          v11 = 0;
          goto LABEL_x2E4;
        }
      }

      v11 = 1;
    }
    else
    {
      v11 = 0;
    }
  }

LABEL_x2E4:
  if ( v11 )
  {
    if ( len < v4 )
    {
      runtime_panicSliceAlen();
    }

    if ( len < v4 + 1 )
    {
      runtime_panicSliceB();
    }

    v12 = &str[(v4 + 1) & ((int)(1 - (len - v4)) >> 31)];
    v13 = len - v4 - 1;
  }
  else
  {
    v4 = len;
    v13 = 0;
    v12 = nullptr;
  }

  v21 = v4;
  if ( v4 > 0 )
  {
    runtime_memequal();
    r_low = LOBYTE(v19.r);
    v4 = v21;
    str = hostPort.str;
  }
  else
  {
    r_low = 0;
  }

  if ( r_low )
  {
    if ( v4 <= 0 )
    {
      v15 = 0;
    }
    else
    {
      if ( v4 < (unsigned int)(v4 - 1) )
      {
        runtime_panicSliceB();
      }

      runtime_memequal();
      v15 = LOBYTE(v19.r);
      v4 = v21;
      str = hostPort.str;
    }
  }
  else
  {
    v15 = 0;
  }

  if ( v15 )
  {
    if ( v4 < (unsigned int)(v4 - 1) )
    {
      runtime_panicSliceAlen();
    }

    if ( v4 == 1 )
    {
      runtime_panicSliceB();
    }

    v16 = &str[((2 - v4) >> 31) & 1];
    v4 -= 2;
  }
  else
  {
    v16 = str;
  }

  host.host.str = v16;
  host.host.len = v4;
  host.port.str = v12;
  host.port.len = v13;
  return host;
}
