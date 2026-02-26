// runtime.(*moduledata).funcName
string __gostk runtime__ptr_moduledata_funcName(runtime_moduledata_0 *md, int32 nameOff)
{
  int v2; // r10
  int v3; // r1
  string result; // [sp+24h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  if ( nameOff )
  {
    if ( (unsigned int)nameOff >= md->funcnametab.len )
    {
      runtime_panicIndex();
    }

    result.str = &md->funcnametab.array[nameOff];
    result.len = runtime_findnull(result.str);
  }
  else
  {
    result.str = nullptr;
    result.len = 0;
  }

  return result;
}
