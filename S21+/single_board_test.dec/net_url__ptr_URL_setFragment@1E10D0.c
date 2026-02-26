// net/url.(*URL).setFragment
error_0 __gostk net_url__ptr_URL_setFragment(net_url_URL *u, string f)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  __int32 len; // r0
  uint8 *str; // r1
  net_url_URL *v7; // r2
  __int32 v8; // r1
  net_url_URL *v9; // r1
  uint8 *v10; // r0
  uint8 *v11; // r0
  net_url_URL *v12; // r0
  uint8 *v13; // r1
  retval_1DE984 v14; // [sp+10h] [bp-10h]
  string v15; // [sp+10h] [bp-10h]
  error_0 result; // [sp+30h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  v14 = net_url_unescape(f, 7);
  if ( !v14._r1.tab )
  {
    len = v14._r0.len;
    str = v14._r0.str;
    v7 = u;
    u->Fragment.len = v14._r0.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = str;
      v2[1] = v7->Fragment.str;
    }

    v7->Fragment.str = str;
    v15 = net_url_escape((string)__PAIR64__(len, (unsigned int)str), 7);
    v8 = f.len;
    if ( f.len == v15.len )
    {
      runtime_memequal();
      if ( LOBYTE(v15.str) )
      {
        v9 = u;
        u->RawFragment.len = 0;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          v10 = u->RawFragment.str;
          runtime_gcWriteBarrier1();
          *v2 = v11;
        }

        v9->RawFragment.str = nullptr;

LABEL_x1F8:
        result.tab = nullptr;
        result.data = nullptr;
        return result;
      }

      v8 = f.len;
    }

    v12 = u;
    u->RawFragment.len = v8;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v13 = f.str;
      *v2 = f.str;
      v2[1] = v12->RawFragment.str;
    }
    else
    {
      v13 = f.str;
    }

    v12->RawFragment.str = v13;
    goto LABEL_x1F8;
  }

  return v14._r1;
}
