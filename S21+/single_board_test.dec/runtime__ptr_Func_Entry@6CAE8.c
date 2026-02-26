// runtime.(*Func).Entry
uintptr __gostk runtime__ptr_Func_Entry(runtime_Func_0 *f)
{
  int v1; // r10
  int v2; // r1
  runtime_moduledata_1 *md; // r2
  signed __int32 len; // r3
  unsigned int array; // r4

  v2 = *(_DWORD *)(v1 + 8);
  if ( *(_DWORD *)f == -1 )
  {
    return *((_DWORD *)f + 1);
  }

  for ( md = &runtime_firstmoduledata; md; md = md->next )
  {
    len = md->pclntable.len;
    if ( len )
    {
      array = (unsigned int)md->pclntable.array;
      if ( array <= (unsigned int)f && (unsigned int)f < array + len )
      {
        return runtime__ptr_moduledata_textAddr(md, *(_DWORD *)f);
      }
    }
  }

  md = nullptr;
  return runtime__ptr_moduledata_textAddr(md, *(_DWORD *)f);
}
