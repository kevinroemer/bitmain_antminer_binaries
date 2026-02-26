// runtime.funcpkgpath
string __gostk runtime_funcpkgpath(runtime_funcInfo_1 f)
{
  int v1; // r10
  int v2; // r1
  string v3; // r0
  __int32 i; // r0
  bool v5; // cc
  retval_72E4C a0; // [sp+Ch] [bp-1Ch]
  string v7; // [sp+20h] [bp-8h]
  string result; // [sp+34h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  if ( f._func )
  {
    v3 = runtime__ptr_moduledata_funcName(f.datap, f._func->nameOff);
  }
  else
  {
    v3 = 0;
  }

  a0 = runtime_funcNamePiecesForPrint(v3);
  v7 = runtime_concatstring3(nullptr, a0._r0, a0._r1, a0._r2);
  for ( i = v7.len - 1; i > 0 && v7.str[i] != 47; --i )
  {
    ;
  }

  while ( 1 )
  {
    v5 = (unsigned int)i > v7.len;
    if ( i >= v7.len )
    {
      break;
    }

    if ( (unsigned int)i >= v7.len )
    {
      runtime_panicIndex();
    }

    if ( v7.str[i] == 46 )
    {
      v5 = (unsigned int)i > v7.len;
      break;
    }

    ++i;
  }

  if ( v5 )
  {
    runtime_panicSliceAlen();
  }

  result.str = v7.str;
  result.len = i;
  return result;
}
