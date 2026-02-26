// main.downloadHandler.func1
error_0 __gostk main_downloadHandler_func1(string filePath, io_fs_FileInfo_0 fileInfo, error_0 err)
{
  int v3; // r7
  uint8 **v4; // r8
  int v5; // r10
  int v6; // r1
  unsigned int v7; // r1
  unsigned int v8; // r2
  archive_zip_FileHeader *p_archive_zip_FileHeader; // r0
  uint8 *str; // r1
  string targpath[3]; // [sp+Ch] [bp-50h] BYREF
  error_0 v12; // [sp+28h] [bp-34h]
  io_Writer_0 dst; // [sp+34h] [bp-28h]
  unsigned int v14; // [sp+3Ch] [bp-20h]
  __int32 len; // [sp+40h] [bp-1Ch]
  archive_zip_Writer *zipWriter; // [sp+48h] [bp-14h]
  unsigned int v17; // [sp+4Ch] [bp-10h]
  _DWORD v18[2]; // [sp+50h] [bp-Ch] BYREF
  void (**v19)(void); // [sp+58h] [bp-4h]
  error_0 result; // [sp+78h] [bp+1Ch]

  v6 = *(_DWORD *)(v5 + 8);
  v19 = nullptr;
  v7 = *(_DWORD *)(v3 + 4);
  v8 = *(_DWORD *)(v3 + 8);
  if ( err.tab )
  {
    return err;
  }

  zipWriter = *(archive_zip_Writer **)(v3 + 12);
  if ( filePath.len == v8 )
  {
    v17 = *(_DWORD *)(v3 + 4);
    v14 = *(_DWORD *)(v3 + 8);
    runtime_memequal();
    if ( LOBYTE(targpath[0].len) )
    {
      result.tab = nullptr;
      result.data = nullptr;
      return result;
    }

    v7 = v17;
    v8 = v14;
  }

  targpath[0] = internal_filepathlite_Dir((string)__PAIR64__(v8, v7));
  targpath[1] = path_filepath_Rel(targpath[0], filePath)._r0;
  p_archive_zip_FileHeader = (archive_zip_FileHeader *)runtime_newobject((internal_abi_Type *)&RTYPE_archive_zip_FileHeader);
  p_archive_zip_FileHeader->Name.len = targpath[1].len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    str = targpath[1].str;
    *v4 = targpath[1].str;
  }
  else
  {
    str = targpath[1].str;
  }

  p_archive_zip_FileHeader->Name.str = str;
  p_archive_zip_FileHeader->Method = 8;
  *(retval_117010 *)&targpath[0].str = archive_zip__ptr_Writer_CreateHeader(zipWriter, p_archive_zip_FileHeader);
  if ( targpath[1].str )
  {
    return (error_0)targpath[1];
  }
  else
  {
    dst.tab = (internal_abi_ITab *)targpath[0].str;
    len = targpath[0].len;
    if ( ((unsigned __int8 (__gostk *)(void *))fileInfo.tab->Fun[0])(fileInfo.data) )
    {
      result.tab = nullptr;
      result.data = nullptr;
    }
    else
    {
      *(retval_EF80C *)&targpath[1].str = os_OpenFile(filePath, 0, 0);
      if ( targpath[1].len )
      {
        return *(error_0 *)&targpath[1].len;
      }
      else
      {
        v18[0] = main_downloadHandler_func1_deferwrap1;
        v18[1] = targpath[1].str;
        v19 = (void (**)(void))v18;
        targpath[0].str = (uint8 *)go_itab__ptr_os_File_comma_io_Reader;
        targpath[0].len = (__int32)targpath[1].str;
        memset(&targpath[1], 0, 12);
        v12 = io_copyBuffer(
                (io_Writer_0)__PAIR64__(len, (unsigned int)dst.tab),
                (io_Reader_0)targpath[0],
                *(_slice_uint8 *)&targpath[1].str).err;
        (*v19)();
        return v12;
      }
    }
  }

  return result;
}
