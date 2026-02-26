// runtime.showfuncinfo
bool __gostk runtime_showfuncinfo(runtime_srcFunc sf, bool firstFrame, unsigned __int8 calleeID)
{
  int v3; // r10
  int v4; // r1
  string v5; // r0
  int len_low; // r2
  string v8; // [sp+Ch] [bp-10h]
  int len; // [sp+14h] [bp-8h]
  uint8 *name; // [sp+18h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( runtime_gotraceback().level > 1 )
  {
    return 1;
  }

  if ( sf.funcID == 22 && calleeID != 10 && calleeID != 19 && calleeID != 15 )
  {
    return 0;
  }

  if ( sf.datap )
  {
    v8 = runtime__ptr_moduledata_funcName(sf.datap, sf.nameOff);
    v5 = v8;
  }
  else
  {
    v5 = 0;
  }

  len = v5.len;
  name = v5.str;
  if ( v5.len == 15 )
  {
    runtime_memequal();
    len_low = LOBYTE(v8.len);
  }
  else
  {
    len_low = 0;
  }

  if ( len_low && !firstFrame )
  {
    return 1;
  }

  internal_bytealg_IndexByteString();
  if ( v8.len < 0 )
  {
    return 0;
  }

  if ( len < 8 )
  {
    return 1;
  }

  runtime_memequal();
  return !LOBYTE(v8.len) || runtime_isExportedRuntime((string)__PAIR64__(len, (unsigned int)name));
}
