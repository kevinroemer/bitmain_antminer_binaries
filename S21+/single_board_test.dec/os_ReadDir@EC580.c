// os.ReadDir
// local variable allocation has failed, the output may be wrong!
retval_EC580 __gostk os_ReadDir(string name)
{
  int v1; // r10
  int v2; // r1
  RTYPE ***namea; // [sp+4h] [bp-44h]
  _BYTE name_4[24]; // [sp+8h] [bp-40h] OVERLAPPED
  retval_EF8BC v5; // [sp+Ch] [bp-3Ch]
  internal_abi_ITab *v6; // [sp+28h] [bp-20h]
  int v7; // [sp+2Ch] [bp-1Ch]
  int v8; // [sp+30h] [bp-18h]
  void *v9; // [sp+34h] [bp-14h]
  io_fs_DirEntry_0 *dirs_array; // [sp+38h] [bp-10h]
  _DWORD v11[2]; // [sp+3Ch] [bp-Ch] BYREF
  void (**v12)(void); // [sp+44h] [bp-4h]
  retval_EC580 result; // [sp+54h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  v12 = nullptr;
  v5 = os_openDir(name);
  if ( v5._r1.tab )
  {
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1 = v5._r1;
  }
  else
  {
    v11[0] = os_ReadDir_deferwrap1;
    v11[1] = v5._r0;
    v12 = (void (**)(void))v11;
    *(retval_EC4C0 *)&name_4[4] = os__ptr_File_ReadDir(v5._r0, -1);
    v6 = *(internal_abi_ITab **)&name_4[16];
    v7 = *(_DWORD *)&name_4[8];
    v8 = *(_DWORD *)&name_4[12];
    v9 = *(void **)&name_4[20];
    namea = &slices__dict_pdqsortCmpFunc_io_fs_DirEntry_;
    *(_QWORD *)name_4 = *(_QWORD *)&name_4[4];
    dirs_array = *(io_fs_DirEntry_0 **)name_4;
    slices_pdqsortCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma__error_IsDir_bool_Name_string_Type_io_fs_FileMode__(
      *(slices_pdqsortCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param9 *)&name_4[-4],
      *(int *)&name_4[12],
      0,
      *(int *)&name_4[8],
      (slices_pdqsortCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param10)(32 - __clz(*(unsigned int *)&name_4[8])));
    result._r0.array = dirs_array;
    result._r0.len = v7;
    result._r0.cap = v8;
    result._r1.tab = v6;
    result._r1.data = v9;
    (*v12)();
  }

  return result;
}
