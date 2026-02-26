int __fastcall curl_multi_wait(int *a1, int a2, int a3, int a4, int *a5)
{
  int v8; // r2
  int result; // r0
  int v10; // r3
  _DWORD *v11; // r7
  int v12; // r6
  int v13; // r0
  int v14; // lr
  int v15; // r5
  struct pollfd *v16; // r8
  nfds_t v17; // r4
  int v18; // r3
  struct pollfd *v19; // r5
  __int16 v20; // r1
  struct pollfd *v21; // r2
  int v22; // r4
  _DWORD *v23; // r11
  int v24; // r12
  _DWORD *v25; // r7
  int v26; // r0
  int v27; // r1
  int v28; // r11
  bool v29; // zf
  int v30; // r2
  int v31; // r2
  int v32; // r0
  int v33; // r9
  struct pollfd *v34; // r6
  unsigned int v35; // r3
  int v36; // r4
  __int16 revents; // r2
  __int16 v38; // r1
  int v39; // [sp+0h] [bp-24h]
  int v41; // [sp+8h] [bp-1Ch] BYREF
  _DWORD v42[6]; // [sp+Ch] [bp-18h] BYREF

  if ( !a1 )
  {
    return 1;
  }

  v8 = *a1;
  if ( *a1 != 764702 )
  {
    return 1;
  }

  if ( a1[17] )
  {
    multi_timeout_part_1((int)a1, &v41);
    v10 = v41;
    if ( v41 >= 0 )
    {
      v8 = a4;
      if ( a4 >= v41 )
      {
        v8 = v41;
      }
    }
  }
  else
  {
    v10 = -1;
    v41 = -1;
  }

  v11 = (_DWORD *)a1[1];
  if ( v11 )
  {
    v12 = 0;
    do
    {
      v13 = multi_getsock_constprop_6((int)v11, v42, v8, v10);
      v8 = 0;
      v10 = 0;
      do
      {
        v14 = v13 >> (v10 + 16);
        v15 = -1;
        if ( ((v13 >> v10) & 1) != 0 )
        {
          v15 = *(_DWORD *)((char *)v42 + v8);
          ++v12;
        }

        ++v10;
        if ( (v14 & 1) != 0 )
        {
          v15 = *(_DWORD *)((char *)v42 + v8);
          ++v12;
        }

        v8 += 4;
      }
      while ( v15 != -1 && v10 != 5 );

      v11 = (_DWORD *)*v11;
    }
    while ( v11 );
  }
  else
  {
    v12 = 0;
  }

  v16 = (struct pollfd *)((v12 + a3) | a3);
  if ( !v16 || (v16 = (struct pollfd *)Curl_cmalloc(8 * (v12 + a3)), result = 3, v16) )
  {
    if ( v12 )
    {
      v23 = (_DWORD *)a1[1];
      if ( v23 )
      {
        v17 = 0;
        v24 = 1;
        v25 = v23;
        do
        {
          v39 = v24;
          v26 = multi_getsock_constprop_6((int)v25, v42, v8, v10);
          v24 = v39;
          v27 = 0;
          v10 = 0;
          do
          {
            v28 = v26 >> (v10 + 16);
            v29 = ((v26 >> v10) & 1) == 0;
            v30 = -1;
            if ( ((v26 >> v10) & 1) != 0 )
            {
              v30 = v42[v27];
            }

            ++v10;
            if ( !v29 )
            {
              v16[v17].events = v39;
              v16[v17++].fd = v30;
              v30 = v42[v27];
            }

            if ( (v28 & 1) != 0 )
            {
              v31 = v42[v27];
              v16[v17].events = 4;
              v16[v17++].fd = v31;
              v30 = v42[v27];
            }

            v8 = v30 + 1;
            ++v27;
          }
          while ( v8 && v10 != 5 );

          v25 = (_DWORD *)*v25;
        }
        while ( v25 );
      }
      else
      {
        v17 = 0;
      }
    }
    else
    {
      v17 = 0;
    }

    if ( a3 )
    {
      v18 = 0;
      v19 = &v16[v17];
      do
      {
        v20 = *(_WORD *)(a2 + v18 * 8 + 4);
        v21 = &v19[v18];
        v19[v18].fd = *(_DWORD *)(a2 + v18 * 8);
        ++v18;
        v21->events = 0;
        if ( (v20 & 1) != 0 )
        {
          v21->events = 1;
        }

        if ( (v20 & 2) != 0 )
        {
          v21->events |= 2u;
        }

        if ( (v20 & 4) != 0 )
        {
          v21->events |= 4u;
        }
      }
      while ( v18 != a3 );

      v17 += a3;
    }

    if ( v17 && (v32 = Curl_poll(v16, v17), v32 > 0) )
    {
      if ( a3 )
      {
        v33 = 8 * a3;
        v34 = &v16[v12];
        v35 = 0;
        do
        {
          v36 = a2 + v35;
          revents = v34[v35 / 8].revents;
          v35 += 8;
          v38 = revents & 1;
          if ( (revents & 4) != 0 )
          {
            v38 = revents & 1 | 4;
          }

          if ( (revents & 2) != 0 )
          {
            v38 |= 2u;
          }

          *(_WORD *)(v36 + 6) = v38;
        }
        while ( v35 != v33 );
      }

      v22 = v32;
    }
    else
    {
      v22 = 0;
    }

    Curl_cfree(v16);
    if ( a5 )
    {
      *a5 = v22;
    }

    return 0;
  }

  return result;
}
