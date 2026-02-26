// path/filepath.Walk
error_0 __gostk path_filepath_Walk(string root, path_filepath_WalkFunc fn)
{
  int v2; // r10
  int v3; // r1
  error_0 v4; // r0
  _BOOL4 v5; // r2
  _BOOL4 v6; // r2
  retval_F2664 y; // [sp+Ch] [bp-20h]
  error_0 tab; // [sp+1Ch] [bp-10h]
  error_0 v9; // [sp+24h] [bp-8h]
  error_0 result; // [sp+3Ch] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  y = os_Lstat(root);
  if ( y._r1.tab )
  {
    ((void (__gostk *)(uint8 *, __int32, _DWORD, _DWORD))*fn)(root.str, root.len, 0, 0);
    v4 = tab;
  }
  else
  {
    v4 = path_filepath_walk(root, y._r0, fn);
  }

  v9 = v4;
  if ( v4.tab == path_filepath_SkipDir.tab )
  {
    v5 = runtime_ifaceeq(v4.tab, v4.data, path_filepath_SkipDir.data);
    v4 = v9;
  }
  else
  {
    v5 = 0;
  }

  if ( !v5 )
  {
    if ( v4.tab == path_filepath_SkipAll.tab )
    {
      v6 = runtime_ifaceeq(v4.tab, v4.data, path_filepath_SkipAll.data);
      v4 = v9;
    }
    else
    {
      v6 = 0;
    }

    if ( !v6 )
    {
      return v4;
    }
  }

  result.tab = nullptr;
  result.data = nullptr;
  return result;
}
