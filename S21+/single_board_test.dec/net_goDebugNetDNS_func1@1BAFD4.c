// net.goDebugNetDNS.func1
void __gostk net_goDebugNetDNS_func1(string s)
{
  int v1; // r7
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  uint8 *str; // r1
  unsigned int v6; // r2
  __int32 v7; // r2
  int v8; // r3
  uint8 **v9; // r2
  uint8 v10; // r4

  v4 = *(_DWORD *)(v3 + 8);
  if ( s.len )
  {
    str = s.str;
    v6 = *s.str;
    if ( v6 < 48 || v6 > 57 )
    {
      v9 = *(uint8 ***)(v1 + 8);
      v9[1] = (uint8 *)s.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = str;
        v2[1] = *v9;
      }

      *v9 = str;
    }
    else
    {
      v7 = 0;
      v8 = 0;
      while ( s.len > v7 )
      {
        v10 = s.str[v7];
        if ( v10 < 48u || v10 > 57u )
        {
          break;
        }

        v8 = (unsigned __int8)(v10 - 48) + 10 * v8;
        if ( v8 >= 16777215 )
        {
          v8 = 16777215;
          goto LABEL_xB0A0;
        }

        ++v7;
      }

      if ( !v7 )
      {
        v8 = 0;
      }

LABEL_xB0A0:
      **(_DWORD **)(v1 + 4) = v8;
    }
  }
}
