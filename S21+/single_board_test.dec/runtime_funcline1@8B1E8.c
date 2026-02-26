// runtime.funcline1
retval_8B1E8 __gostk runtime_funcline1(runtime_funcInfo_1 f, uintptr targetpc, bool strict)
{
  int v3; // r10
  int v4; // r1
  int32 r0; // [sp+18h] [bp-10h]
  signed __int32 fileno; // [sp+20h] [bp-8h]
  retval_8B1E8 file; // [sp+3Ch] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( f._func )
  {
    fileno = runtime_pcvalue(f, f._func->pcfile, targetpc, strict)._r0;
    r0 = runtime_pcvalue(f, f._func->pcln, targetpc, strict)._r0;
    if ( fileno == -1 || r0 == -1 || f.datap->filetab.len <= fileno )
    {
      file.file.str = (uint8 *)"?";
      file.file.len = 1;
      file.line = 0;
    }
    else
    {
      file.file = runtime_funcfile(f, fileno);
      file.line = r0;
    }
  }
  else
  {
    file.file.str = (uint8 *)"?";
    file.file.len = 1;
    file.line = 0;
  }

  return file;
}
