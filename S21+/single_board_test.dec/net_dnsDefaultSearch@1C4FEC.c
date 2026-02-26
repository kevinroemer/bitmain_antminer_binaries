// net.dnsDefaultSearch
_slice_string __gostk net_dnsDefaultSearch()
{
  uint8 **v0; // r8
  int v1; // r10
  int v2; // r1
  uint8 *str; // r1
  unsigned __int32 len; // r2
  string v5; // kr00_8
  _1_string *p__1_string; // r0
  uint8 *v7; // r1
  retval_F2E18 buf; // [sp+4h] [bp-2Ch]
  __int32 v9; // [sp+20h] [bp-10h]
  uint8 *v10; // [sp+28h] [bp-8h]
  _slice_string result; // [sp+34h] [bp+4h]

  v2 = *(_DWORD *)(v1 + 8);
  buf = (*net_getHostname)();
  if ( buf.err.tab )
  {
    result.array = nullptr;
    result.len = 0;
    result.cap = 0;
  }
  else
  {
    internal_bytealg_IndexByteString();
    if ( (int)buf.err.data < 0 || (int)buf.err.data >= buf.name.len - 1 )
    {
      result.array = nullptr;
      result.len = 0;
      result.cap = 0;
    }
    else
    {
      if ( buf.name.len < (unsigned int)buf.err.data + 1 )
      {
        runtime_panicSliceB();
      }

      str = &buf.name.str[((int)buf.err.data + 1)
                        & ((signed __int32)(1 - (buf.name.len - (unsigned int)buf.err.data)) >> 31)];
      len = buf.name.len - (unsigned int)buf.err.data - 1;
      if ( buf.name.len - (unsigned int)buf.err.data == 1 || str[buf.name.len - (unsigned int)buf.err.data - 2] != 46 )
      {
        v5 = runtime_concatstring2(
               nullptr,
               (string)__PAIR64__(len, (unsigned int)str),
               (string)(*(unsigned int *)"h" | 0x100000000LL));
        len = v5.len;
        str = v5.str;
      }

      v10 = str;
      v9 = len;
      p__1_string = (_1_string *)runtime_newobject((internal_abi_Type *)&RTYPE__1_string);
      (*p__1_string)[0].len = v9;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v7 = v10;
        *v0 = v10;
      }
      else
      {
        v7 = v10;
      }

      (*p__1_string)[0].str = v7;
      result.array = (string *)p__1_string;
      result.len = 1;
      result.cap = 1;
    }
  }

  return result;
}
