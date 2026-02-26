// net/http.mapOpenError
error_0 __gostk net_http_mapOpenError(
        error_0 originalErr,
        string name,
        int32 sep,
        funcstring_io_fs_FileInfo_comma_error stat)
{
  int v4; // r10
  int v5; // r1
  string *array; // r0
  signed __int32 len; // r1
  int j; // r3
  _slice_string v9; // [sp+4h] [bp-44h]
  int target; // [sp+Ch] [bp-3Ch]
  error_0 target_4a; // [sp+10h] [bp-38h]
  error_0 target_4b; // [sp+10h] [bp-38h]
  int target_4; // [sp+10h] [bp-38h]
  int sepSave; // [sp+14h] [bp-34h]
  uint8 *n; // [sp+18h] [bp-30h]
  _slice_string v16; // [sp+1Ch] [bp-2Ch]
  uint8 v17[4]; // [sp+28h] [bp-20h] BYREF
  uint8 buf[4]; // [sp+2Ch] [bp-1Ch] BYREF
  signed __int32 v19; // [sp+30h] [bp-18h]
  signed __int32 cap; // [sp+34h] [bp-14h]
  int i; // [sp+38h] [bp-10h]
  int v22; // [sp+3Ch] [bp-Ch]
  int32 v23; // [sp+40h] [bp-8h]
  string *parts_array; // [sp+44h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( errors_Is(originalErr, io_fs_ErrNotExist) || errors_Is(originalErr, io_fs_ErrPermission) )
  {
    return originalErr;
  }

  v23 = sep >> 31;
  target_4a = (error_0)runtime_intstring((uint8 (*)[4])buf, sep);
  v16 = strings_genSplit(name, (string)target_4a, 0, -1);
  array = v16.array;
  parts_array = v16.array;
  len = v16.len;
  v19 = v16.len;
  cap = v16.cap;
  for ( j = 0; j < len; ++j )
  {
    if ( array[j].len )
    {
      i = j;
      v22 = j + 1;
      target_4b = (error_0)runtime_intstring((uint8 (*)[4])v17, __SPAIR64__(v23, sep));
      v9.array = parts_array;
      *(_QWORD *)&v9.len = __PAIR64__(cap, v22);
      n = strings_Join(v9, (string)target_4b).str;
      ((void (__gostk *)(uint8 *))*stat)(n);
      if ( sepSave )
      {
        return originalErr;
      }

      if ( !(*(unsigned __int8 (__gostk **)(int))(target + 12))(target_4) )
      {
        return io_fs_ErrNotExist;
      }

      array = parts_array;
      len = v19;
      j = i;
    }
  }

  return originalErr;
}
