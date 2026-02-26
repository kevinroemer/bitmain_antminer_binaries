// mime.loadMimeGlobsFile
error_0 __gostk mime_loadMimeGlobsFile(string filename)
{
  int v1; // r10
  int v2; // r1
  void *v3; // r2
  __int32 len; // r1
  uint8 *str; // r2
  error_0 err; // r0
  string name; // [sp+4h] [bp-88h]
  string name_4; // [sp+8h] [bp-84h]
  string perm; // [sp+10h] [bp-7Ch]
  retval_EF80C sepSave; // [sp+14h] [bp-78h]
  _slice_string v11; // [sp+1Ch] [bp-70h]
  __int32 v12; // [sp+2Ch] [bp-60h]
  uint8 *extension_str_0; // [sp+34h] [bp-58h]
  _DWORD v14[2]; // [sp+38h] [bp-54h] BYREF
  bufio_Scanner s; // [sp+40h] [bp-4Ch] BYREF
  _DWORD v16[2]; // [sp+80h] [bp-Ch] BYREF
  void (**v17)(void); // [sp+88h] [bp-4h]
  error_0 result; // [sp+98h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  v17 = nullptr;
  result.tab = nullptr;
  result.data = nullptr;
  sepSave = os_OpenFile(filename, 0, 0);
  if ( sepSave._r1.tab )
  {
    return sepSave._r1;
  }

  v16[0] = mime_loadMimeGlobsFile_deferwrap1;
  v16[1] = sepSave._r0;
  v17 = (void (**)(void))v16;
  ((void (__fastcall *)(_DWORD, bufio_Scanner *))loc_8EC90)(0, &s);
  s.r.tab = (internal_abi_ITab *)go_itab__ptr_os_File_comma_io_Reader;
  s.r.data = v3;
  s.split = (bufio_SplitFunc)&off_323144;
  s.maxTokenSize = 65536;
  while ( bufio__ptr_Scanner_Scan(&s) )
  {
    perm = runtime_slicebytetostring(nullptr, s.token.array, s.token.len);
    v11 = strings_genSplit(perm, (string)(*(unsigned int *)"@" | 0x100000000LL), 0, -1);
    if ( v11.len >= 3 )
    {
      if ( v11.array->len )
      {
        len = v11.array[2].len;
        if ( len >= 3 && *v11.array->str != 35 )
        {
          str = v11.array[2].str;
          if ( *str == 42 && str[1] == 46 )
          {
            extension_str_0 = str + 1;
            v12 = len - 1;
            name.str = str + 1;
            name.len = len - 1;
            if ( strings_IndexAny(name, (string)(*(unsigned int *)"2\x8A0" | 0x300000000LL)) < 0 )
            {
              v14[0] = extension_str_0;
              v14[1] = v12;
              name_4.str = (uint8 *)&RTYPE_string;
              name_4.len = (__int32)v14;
              if ( !sync__ptr_Map_Load(&mime_mimeTypes, (interface__0)name_4).ok )
              {
                mime_setExtensionType((string)__PAIR64__(v12, (unsigned int)extension_str_0), v11.array[1]);
              }
            }
          }
        }
      }
    }
  }

  if ( s.err.tab == io_EOF.tab && runtime_ifaceeq(s.err.tab, s.err.data, io_EOF.data) )
  {
    err = 0;
  }
  else
  {
    err = s.err;
  }

  if ( err.tab )
  {
    err.tab = (internal_abi_ITab *)err.tab->Type;
    runtime_gopanic((interface__0)err);
    runtime_deferreturn();
  }
  else
  {
    result.tab = nullptr;
    result.data = nullptr;
    (*v17)();
  }

  return result;
}
