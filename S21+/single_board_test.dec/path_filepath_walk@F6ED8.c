// path/filepath.walk
error_0 __gostk path_filepath_walk(string path, io_fs_FileInfo_0 info, path_filepath_WalkFunc walkFn)
{
  int v3; // r10
  int v4; // r1
  signed __int32 i; // r0
  uint8 *str; // r3
  __int32 v7; // r4
  int v8; // r3
  string v9; // kr00_8
  internal_abi_ITab *v10; // r0
  void *v11; // r3
  int v12; // r1
  internal_abi_ITab *v13; // r3
  _BOOL4 v14; // r0
  _slice_string dirname; // [sp+4h] [bp-60h]
  char dirname_4; // [sp+8h] [bp-5Ch]
  retval_F737C ya; // [sp+Ch] [bp-58h]
  retval_F2664 y; // [sp+Ch] [bp-58h]
  bool v19; // [sp+10h] [bp-54h]
  _BYTE v20[12]; // [sp+18h] [bp-4Ch]
  signed __int32 len; // [sp+28h] [bp-3Ch]
  internal_abi_ITab *tab; // [sp+2Ch] [bp-38h]
  internal_abi_ITab *err; // [sp+38h] [bp-2Ch]
  signed __int32 err_4; // [sp+3Ch] [bp-28h]
  string *names_array; // [sp+44h] [bp-20h]
  void *data; // [sp+48h] [bp-1Ch]
  string v27; // [sp+54h] [bp-10h] BYREF
  int v28; // [sp+5Ch] [bp-8h]
  __int32 v29; // [sp+60h] [bp-4h]
  error_0 result; // [sp+7Ch] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  ((void (*)(void))info.tab->Fun[0])();
  if ( dirname_4 )
  {
    ya = path_filepath_readDirNames(path);
    err = ya._r1.tab;
    names_array = ya._r0.array;
    len = ya._r0.len;
    *(_DWORD *)&v20[4] = ((int (__gostk *)(uint8 *, __int32, internal_abi_ITab *, void *, internal_abi_ITab *, void *))*walkFn)(
                           path.str,
                           path.len,
                           info.tab,
                           info.data,
                           ya._r1.tab,
                           ya._r1.data);
    if ( __PAIR64__(*(unsigned int *)&v20[4], (unsigned int)err) )
    {
      return *(error_0 *)&v20[4];
    }
    else
    {
      for ( i = 0; i < len; i = err_4 + 1 )
      {
        err_4 = i;
        str = names_array[i].str;
        v7 = names_array[i].len;
        ((void (__fastcall *)(_DWORD, string *))loc_8ECC0)(0, &v27);
        v27 = path;
        v29 = v7;
        v28 = v8;
        dirname.array = &v27;
        *(_QWORD *)&dirname.len = 8589934594LL;
        v9 = path_filepath_join(dirname);
        y = (*path_filepath_lstat)(v9);
        if ( y._r1.tab )
        {
          ((void (__gostk *)(uint8 *, __int32))*walkFn)(v9.str, v9.len);
          v10 = *(internal_abi_ITab **)&v20[4];
          if ( *(_DWORD *)&v20[4] )
          {
            v11 = *(void **)&v20[8];
            if ( path_filepath_SkipDir.tab == *(internal_abi_ITab **)&v20[4] )
            {
              v19 = runtime_ifaceeq(*(internal_abi_ITab **)&v20[4], *(void **)&v20[8], path_filepath_SkipDir.data);
              v11 = *(void **)&v20[8];
              v12 = !v19;
              v10 = *(internal_abi_ITab **)&v20[4];
            }
            else
            {
              v12 = 1;
            }

            if ( v12 )
            {
              result.tab = v10;
              result.data = v11;
              return result;
            }
          }
        }
        else
        {
          data = y._r0.data;
          tab = y._r0.tab;
          *(error_0 *)v20 = path_filepath_walk(v9, y._r0, walkFn);
          if ( *(_DWORD *)v20 )
          {
            if ( !((unsigned __int8 (__gostk *)(void *))tab->Fun[0])(data) )
            {
              v13 = *(internal_abi_ITab **)v20;

LABEL_x71CC:
              result.tab = v13;
              result.data = *(void **)&v20[4];
              return result;
            }

            v13 = *(internal_abi_ITab **)v20;
            if ( path_filepath_SkipDir.tab == *(internal_abi_ITab **)v20 )
            {
              v14 = !runtime_ifaceeq(*(internal_abi_ITab **)v20, *(void **)&v20[4], path_filepath_SkipDir.data);
              v13 = *(internal_abi_ITab **)v20;
            }
            else
            {
              v14 = 1;
            }

            if ( v14 )
            {
              goto LABEL_x71CC;
            }
          }
        }
      }

      result.tab = nullptr;
      result.data = nullptr;
    }
  }
  else
  {
    ((void (*)(void))*walkFn)();
    return *(error_0 *)&v20[4];
  }

  return result;
}
