// runtime.(*Func).Name
string __gostk runtime__ptr_Func_Name(runtime_Func_0 *f)
{
  int v1; // r10
  int v2; // r1
  runtime_moduledata_1 *i; // r2
  signed __int32 len; // r3
  unsigned int array; // r4
  retval_72E4C a0; // [sp+Ch] [bp-1Ch]
  string a0a; // [sp+Ch] [bp-1Ch]
  retval_72E4C a0b; // [sp+Ch] [bp-1Ch]

  v2 = *(_DWORD *)(v1 + 8);
  if ( !f )
  {
    return 0;
  }

  if ( *(_DWORD *)f == -1 )
  {
    a0 = runtime_funcNamePiecesForPrint(*((string *)f + 1));
    return runtime_concatstring3(nullptr, a0._r0, a0._r1, a0._r2);
  }
  else
  {
    for ( i = &runtime_firstmoduledata; i; i = i->next )
    {
      len = i->pclntable.len;
      if ( len )
      {
        array = (unsigned int)i->pclntable.array;
        if ( array <= (unsigned int)f && (unsigned int)f < array + len )
        {
          goto LABEL_xA60;
        }
      }
    }

    i = nullptr;

LABEL_xA60:
    a0a = runtime__ptr_moduledata_funcName(i, *((_DWORD *)f + 1));
    a0b = runtime_funcNamePiecesForPrint(a0a);
    return runtime_concatstring3(nullptr, a0b._r0, a0b._r1, a0b._r2);
  }
}
