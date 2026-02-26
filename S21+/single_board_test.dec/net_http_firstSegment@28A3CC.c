// net/http.firstSegment
retval_28A3CC __gostk net_http_firstSegment(string path)
{
  int v1; // r10
  int v2; // r1
  bool v3; // cf
  uint8 *str; // r3
  unsigned __int32 v5; // r0
  int v6; // [sp+10h] [bp-10h]
  int i; // [sp+18h] [bp-8h]
  uint8 *path_str_0; // [sp+1Ch] [bp-4h]
  retval_28A3CC seg; // [sp+2Ch] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = path.len != 0;
  if ( path.len == 1 )
  {
    str = path.str;
    if ( *path.str == 47 )
    {
      seg.seg.str = (uint8 *)"/";
      seg.seg.len = 1;
      seg.rest.str = nullptr;
      seg.rest.len = 0;
      return seg;
    }

    v3 = 1;
  }
  else
  {
    str = path.str;
  }

  if ( !v3 )
  {
    runtime_panicSliceB();
  }

  path_str_0 = &str[((1 - path.len) >> 31) & 1];
  internal_bytealg_IndexByteString();
  v5 = v6;
  if ( v6 < 0 )
  {
    v5 = path.len - 1;
  }

  if ( v5 > path.len - 1 )
  {
    runtime_panicSliceAlen();
  }

  i = v5;
  seg.seg = net_http_pathUnescape((string)__PAIR64__(v5, (unsigned int)path_str_0));
  seg.rest.str = &path_str_0[i & ((1 - (path.len - i)) >> 31)];
  seg.rest.len = path.len - i - 1;
  return seg;
}
