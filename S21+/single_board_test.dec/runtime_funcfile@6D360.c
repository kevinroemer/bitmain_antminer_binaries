// runtime.funcfile
string __gostk runtime_funcfile(runtime_funcInfo_1 f, int32 fileno)
{
  int v2; // r10
  int v3; // r1
  unsigned __int32 v4; // r0
  unsigned __int32 v5; // r0
  string result; // [sp+28h] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( f._func )
  {
    v4 = f._func->cuOffset + fileno;
    if ( f.datap->cutab.len <= v4 )
    {
      runtime_panicIndexU();
    }

    v5 = f.datap->cutab.array[v4];
    if ( v5 == -1 )
    {
      result.str = (uint8 *)"?";
      result.len = 1;
    }
    else
    {
      if ( v5 >= f.datap->filetab.len )
      {
        runtime_panicIndexU();
      }

      result.str = &f.datap->filetab.array[v5];
      result.len = runtime_findnull(result.str);
    }
  }
  else
  {
    result.str = (uint8 *)"?";
    result.len = 1;
  }

  return result;
}
