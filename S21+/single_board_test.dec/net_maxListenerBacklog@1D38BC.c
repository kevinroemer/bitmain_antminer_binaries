// net.maxListenerBacklog
int __gostk net_maxListenerBacklog()
{
  int v0; // r10
  int v1; // r1
  __int32 v2; // r2
  int v3; // r3
  uint8 v4; // r4
  int v5; // r0
  string name; // [sp+4h] [bp-2Ch]
  retval_1D1EC4 name_4; // [sp+8h] [bp-28h]
  retval_1D2164 v8; // [sp+Ch] [bp-24h]
  _slice_string v9; // [sp+14h] [bp-1Ch]
  _DWORD v10[2]; // [sp+24h] [bp-Ch] BYREF
  void (**v11)(void); // [sp+2Ch] [bp-4h]
  int result; // [sp+34h] [bp+4h]

  v1 = *(_DWORD *)(v0 + 8);
  v11 = nullptr;
  name.str = (uint8 *)"/proc/sys/net/core/somaxconn";
  name.len = 28;
  v8 = net_open(name);
  if ( v8._r1.tab )
  {
    return 128;
  }

  v10[0] = net_maxListenerBacklog_deferwrap1;
  v10[1] = v8._r0;
  v11 = (void (**)(void))v10;
  name_4 = net__ptr_file_readLine(v8._r0);
  if ( !name_4.ok )
  {
    goto LABEL_x984;
  }

  v9 = net_splitAtBytes(name_4.s, (string)(*(unsigned int *)"\xB7\x8B0" | 0x400000000LL));
  if ( !v9.len )
  {
    runtime_panicIndex();
  }

  v2 = 0;
  v3 = 0;
  while ( v2 < v9.array->len )
  {
    v4 = v9.array->str[v2];
    if ( v4 < 48u || v4 > 57u )
    {
      break;
    }

    v3 = (unsigned __int8)(v4 - 48) + 10 * v3;
    if ( v3 >= 16777215 )
    {
      v3 = 16777215;
      v5 = 0;
      goto LABEL_xA14;
    }

    ++v2;
  }

  if ( v2 )
  {
    v5 = 1;
  }
  else
  {
    v3 = 0;
    v5 = 0;
  }

LABEL_xA14:
  if ( v3 && v5 )
  {
    if ( v3 <= 65535 )
    {
      result = v3;
    }
    else
    {
      result = net_maxAckBacklog(v3);
    }

    (*v11)();
  }
  else
  {
LABEL_x984:
    (*v11)();
    return 128;
  }

  return result;
}
