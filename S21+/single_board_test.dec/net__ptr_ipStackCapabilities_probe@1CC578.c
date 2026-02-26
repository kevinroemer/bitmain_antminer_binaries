// net.(*ipStackCapabilities).probe
void __gostk net__ptr_ipStackCapabilities_probe(net_ipStackCapabilities *p)
{
  funcint_error *v1; // r8
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *tab; // r0
  int v5; // r1
  void *data; // r2
  bool v7; // zf
  int v8; // r0
  _BYTE *v9; // r2
  char *v10; // r1
  char v11; // t1
  _BYTE *v12; // r2
  char *v13; // r1
  char v14; // t1
  int v15; // r0
  _BYTE *v16; // r1
  _BYTE *v17; // r2
  char *v18; // r1
  signed __int32 len; // r3
  int v20; // r3
  int v21; // r2
  int j; // r0
  int v23; // r0
  void (**v24)(void); // r0
  funcint_error v25; // r2
  int v26; // r0
  _BYTE proto[20]; // [sp+Ch] [bp-A4h] BYREF
  _BYTE v28[16]; // [sp+20h] [bp-90h] BYREF
  _BYTE v29[15]; // [sp+30h] [bp-80h] BYREF
  char v30; // [sp+3Fh] [bp-71h] BYREF
  _BYTE v31[15]; // [sp+40h] [bp-70h] BYREF
  char v32; // [sp+4Fh] [bp-61h] BYREF
  int v33; // [sp+50h] [bp-60h]
  int v34; // [sp+54h] [bp-5Ch]
  int s; // [sp+58h] [bp-58h]
  uint8 *val; // [sp+5Ch] [bp-54h] BYREF
  int i; // [sp+60h] [bp-50h]
  error_0 err; // [sp+64h] [bp-4Ch]
  net_TCPAddr *a; // [sp+6Ch] [bp-44h]
  funcint_error v40; // [sp+70h] [bp-40h]
  _BYTE *v41; // [sp+74h] [bp-3Ch]
  _DWORD v42[14]; // [sp+78h] [bp-38h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  *(retval_1D3748 *)&proto[4] = net_sysSocket(2, 1, 6);
  tab = *(internal_abi_ITab **)&proto[8];
  err.tab = *(internal_abi_ITab **)&proto[8];
  v5 = *(_DWORD *)&proto[4];
  s = *(_DWORD *)&proto[4];
  data = *(void **)&proto[12];
  v7 = *(_DWORD *)&proto[8] == (_DWORD)&go_itab_syscall_Errno_comma_error;
  if ( *(const internal_abi_ITab **)&proto[8] == &go_itab_syscall_Errno_comma_error )
  {
    err.data = *(void **)&proto[12];
    proto[4] = runtime_ifaceeq(*(internal_abi_ITab **)&proto[8], *(void **)&proto[12], "a");
    if ( proto[4] )
    {
      goto LABEL_xC654;
    }

    tab = err.tab;
    v7 = err.tab == &go_itab_syscall_Errno_comma_error;
    v5 = s;
    data = err.data;
  }

  if ( !v7 )
  {
LABEL_xC62C:
    if ( !tab )
    {
      *(_DWORD *)proto = (*internal_poll_CloseFunc)(v5).data;
      p->ipv4Enabled = 1;
    }

    goto LABEL_xC654;
  }

  proto[4] = runtime_ifaceeq(tab, data, "]");
  if ( !proto[4] )
  {
    tab = err.tab;
    v5 = s;
    goto LABEL_xC62C;
  }

LABEL_xC654:
  *(retval_1C9AD8 *)proto = net_parseIP((string)(*(unsigned int *)")\x8A0" | 0x300000000LL));
  v8 = proto[16];
  v9 = v31;
  v10 = proto;
  do
  {
    v11 = *v10++;
    *v9++ = v11;
  }
  while ( (int)v10 <= (int)&proto[15] );

  v12 = v28;
  v13 = v31;
  do
  {
    v14 = *v13++;
    *v12++ = v14;
  }
  while ( (int)v13 <= (int)&v32 );

  if ( v8 )
  {
    v15 = 16;
    v16 = v28;
  }
  else
  {
    v15 = 0;
    v16 = nullptr;
  }

  v17 = v16;
  v18 = v29;
  do
  {
    *v18++ = 0;
  }
  while ( (int)v18 <= (int)&v30 );

  len = net_v4InV6Prefix.len;
  if ( net_v4InV6Prefix.len >= 16 )
  {
    len = 16;
  }

  if ( net_v4InV6Prefix.array != v29 )
  {
    v41 = v17;
    v33 = v15;
    *(_DWORD *)proto = len;
    runtime_memmove();
  }

  v29[12] = 127;
  v29[13] = 0;
  v29[14] = 0;
  v30 = 1;
  ((void (__fastcall *)(_DWORD, _DWORD *))loc_8EC98)(0, v42);
  v42[1] = v20;
  v42[2] = v20;
  v42[0] = v21;
  v42[6] = 1;
  v42[8] = 16;
  v42[9] = 16;
  v42[7] = v29;
  v42[13] = 0;
  for ( j = 0; j < 2; j = v23 + 1 )
  {
    i = j;
    *(retval_1D3748 *)&proto[4] = net_sysSocket(10, 1, 6);
    if ( *(_DWORD *)&proto[8] )
    {
      v23 = i;
    }
    else
    {
      v34 = *(_DWORD *)&proto[4];
      v40 = internal_poll_CloseFunc;
      v24 = (void (**)(void))runtime_newobject((internal_abi_Type *)&stru_2DCD30);
      *v24 = (void (*)(void))net__ptr_ipStackCapabilities_probe_deferwrap1;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v25 = v40;
        *v1 = v40;
      }
      else
      {
        v25 = v40;
      }

      v24[1] = (void (*)(void))v25;
      v24[2] = (void (*)(void))v34;
      runtime_deferproc(v24);
      if ( v26 )
      {
        break;
      }

      a = (net_TCPAddr *)&v42[7 * i];
      val = a[1].IP.array;
      *(error_0 *)&proto[12] = syscall_setsockopt(v34, 41, 26, &val, 4u);
      *(retval_1D70D0 *)proto = net__ptr_TCPAddr_sockaddr(a, 10);
      if ( *(_DWORD *)&proto[8] )
      {
        v23 = i;
      }
      else
      {
        *(error_0 *)&proto[4] = syscall_Bind(v34, *(syscall_Sockaddr_0 *)proto);
        if ( *(_DWORD *)&proto[4] )
        {
          v23 = i;
        }
        else
        {
          v23 = i;
          if ( i )
          {
            p->ipv4MappedIPv6Enabled = 1;
          }
          else
          {
            p->ipv6Enabled = 1;
          }
        }
      }
    }
  }

  runtime_deferreturn();
}
