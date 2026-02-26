// vendor/golang.org/x/net/http/httpproxy.(*config).useProxy
bool __gostk vendor_golang_org_x_net_http_httpproxy__ptr_config_useProxy(
        vendor_golang_org_x_net_http_httpproxy_config_0 *cfg,
        string addr)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  _BYTE *v5; // r2
  char *v6; // r1
  char v7; // t1
  _BYTE *v8; // r2
  char *v9; // r1
  char v10; // t1
  _BYTE *v11; // r2
  char *v12; // r1
  char v13; // t1
  _BYTE *v14; // r0
  int v15; // r1
  unsigned __int64 v16; // r0
  _BYTE *v17; // r2
  __int32 array; // r4
  int len; // r5
  int v20; // r6
  __int32 v21; // r4
  int v22; // r3
  int v23; // r5
  _BYTE hostport[32]; // [sp+4h] [bp-74h] BYREF
  int v25; // [sp+24h] [bp-54h]
  _BYTE v26[15]; // [sp+28h] [bp-50h] BYREF
  char v27; // [sp+37h] [bp-41h] BYREF
  _BYTE v28[15]; // [sp+38h] [bp-40h] BYREF
  char v29; // [sp+47h] [bp-31h] BYREF
  int v30; // [sp+48h] [bp-30h]
  int v31; // [sp+4Ch] [bp-2Ch]
  unsigned int v32; // [sp+50h] [bp-28h]
  int v33; // [sp+54h] [bp-24h]
  int v34; // [sp+58h] [bp-20h]
  __int32 addr_len_0; // [sp+5Ch] [bp-1Ch]
  _BYTE *v36; // [sp+60h] [bp-18h]
  int v37; // [sp+64h] [bp-14h]
  string s; // [sp+68h] [bp-10h]
  uint8 *addr_str_0; // [sp+70h] [bp-8h]
  _BYTE *ip; // [sp+74h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !addr.len )
  {
    return 1;
  }

  *(retval_1CB134 *)&hostport[8] = net_SplitHostPort(addr);
  if ( *(_DWORD *)&hostport[24] )
  {
    return 0;
  }

  v37 = *(_DWORD *)&hostport[16];
  v31 = *(_DWORD *)&hostport[20];
  v32 = *(_DWORD *)&hostport[12];
  s.str = *(uint8 **)&hostport[8];
  if ( *(_DWORD *)&hostport[12] == 9 )
  {
    *(_DWORD *)hostport = *(_DWORD *)&hostport[8];
    *(_DWORD *)&hostport[4] = "localhost";
    *(_DWORD *)&hostport[8] = 9;
    runtime_memequal();
    return 0;
  }
  else
  {
    ip = runtime_newobject((internal_abi_Type *)&RTYPE__16_uint8);
    *(retval_1C9AD8 *)&hostport[8] = net_parseIP((string)__PAIR64__(v32, (unsigned int)s.str));
    v4 = hostport[24];
    v5 = v28;
    v6 = &hostport[8];
    do
    {
      v7 = *v6++;
      *v5++ = v7;
    }
    while ( (int)v6 <= (int)&hostport[23] );

    v8 = v26;
    v9 = v28;
    do
    {
      v10 = *v9++;
      *v8++ = v10;
    }
    while ( (int)v9 <= (int)&v29 );

    v11 = ip;
    v12 = v26;
    do
    {
      v13 = *v12++;
      *v11++ = v13;
    }
    while ( (int)v12 <= (int)&v27 );

    if ( v4 )
    {
      v14 = ip;
      v15 = 16;
    }
    else
    {
      v14 = nullptr;
      v15 = 0;
    }

    v36 = v14;
    v30 = v15;
    if ( !v14 )
    {
      goto LABEL_xE78C;
    }

    *(_DWORD *)hostport = v14;
    *(_DWORD *)&hostport[4] = v15;
    *(_DWORD *)&hostport[8] = v15;
    hostport[12] = net_IP_IsLoopback(*(net_IP *)hostport);
    if ( hostport[12] )
    {
      return 0;
    }
    else
    {
LABEL_xE78C:
      *(string *)&hostport[8] = strings_TrimSpace((string)__PAIR64__(v32, (unsigned int)s.str));
      *(string *)&hostport[8] = strings_ToLower(*(string *)&hostport[8]);
      v16 = *(_QWORD *)&hostport[8];
      addr_len_0 = *(_DWORD *)&hostport[12];
      addr_str_0 = *(uint8 **)&hostport[8];
      v17 = v36;
      if ( v36 )
      {
        array = (__int32)cfg->ipMatchers.array;
        s.len = array;
        len = cfg->ipMatchers.len;
        v34 = len;
        v20 = 0;
        while ( v20 < len )
        {
          v33 = v20;
          v25 = (*(int (__gostk **)(_DWORD, _DWORD, _DWORD, int, int, _BYTE *, int, int))(*(_DWORD *)(array + 8 * v20)
                                                                                        + 12))(
                  *(_DWORD *)(array + 8 * v20 + 4),
                  v16,
                  HIDWORD(v16),
                  v37,
                  v31,
                  v17,
                  v30,
                  v30);
          if ( (_BYTE)v25 )
          {
            return 0;
          }

          v20 = v33 + 1;
          v16 = __PAIR64__(addr_len_0, (unsigned int)addr_str_0);
          v17 = v36;
          array = s.len;
          len = v34;
        }
      }

      v21 = (__int32)cfg->domainMatchers.array;
      s.len = v21;
      v22 = cfg->domainMatchers.len;
      v34 = v22;
      v23 = 0;
      while ( v23 < v22 )
      {
        v33 = v23;
        v25 = (*(int (__gostk **)(_DWORD, _DWORD, _DWORD, int, int, _BYTE *, int, int))(*(_DWORD *)(v21 + 8 * v23) + 12))(
                *(_DWORD *)(v21 + 8 * v23 + 4),
                v16,
                HIDWORD(v16),
                v37,
                v31,
                v17,
                v30,
                v30);
        if ( (_BYTE)v25 )
        {
          return 0;
        }

        v23 = v33 + 1;
        v16 = __PAIR64__(addr_len_0, (unsigned int)addr_str_0);
        v17 = v36;
        v22 = v34;
        v21 = s.len;
      }

      return 1;
    }
  }
}
