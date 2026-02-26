// path/filepath.unixAbs
retval_F66C4 __gostk path_filepath_unixAbs(string path)
{
  int v1; // r10
  int v2; // r1
  int v3; // r3
  int v4; // r2
  retval_F1510 elem; // [sp+4h] [bp-24h]
  _slice_string elema; // [sp+4h] [bp-24h]
  char v7; // [sp+10h] [bp-18h]
  _DWORD v8[2]; // [sp+18h] [bp-10h] BYREF
  string v9; // [sp+20h] [bp-8h]
  retval_F66C4 result; // [sp+34h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  if ( path.len > 0 && (runtime_memequal(), v7) )
  {
    result._r0 = internal_filepathlite_Clean(path);
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }
  else
  {
    elem = os_Getwd();
    if ( elem.err.tab )
    {
      result._r0 = 0;
      result._r1 = elem.err;
    }
    else
    {
      ((void (__fastcall *)(_DWORD, _DWORD *, uint8 *, __int32))loc_8ECC0)(0, v8, elem.dir.str, elem.dir.len);
      v8[1] = v3;
      v8[0] = v4;
      v9 = path;
      elema.array = (string *)v8;
      *(_QWORD *)&elema.len = 8589934594LL;
      result._r0 = path_filepath_join(elema);
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
    }
  }

  return result;
}
