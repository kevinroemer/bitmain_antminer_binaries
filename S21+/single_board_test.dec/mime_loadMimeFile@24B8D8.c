// mime.loadMimeFile
void __gostk mime_loadMimeFile(string filename)
{
  __int32 v1; // r6
  uint8 *str; // r7
  int v3; // r10
  int v4; // r1
  int v5; // r2
  string *v6; // r2
  signed __int32 v7; // r5
  signed __int32 v8; // r0
  interface__0 v9; // r0
  _slice_string flag; // [sp+Ch] [bp-78h]
  string perm; // [sp+10h] [bp-74h]
  retval_EF80C v12; // [sp+14h] [bp-70h]
  string extension; // [sp+18h] [bp-6Ch]
  signed __int32 v14; // [sp+24h] [bp-60h]
  signed __int32 v15; // [sp+28h] [bp-5Ch]
  __int32 len; // [sp+2Ch] [bp-58h]
  string *v17; // [sp+30h] [bp-54h]
  string mimeType; // [sp+34h] [bp-50h] BYREF
  int v19; // [sp+3Ch] [bp-48h]
  int (__gostk **v20)(uint8 *, signed __int32, signed __int32, bool); // [sp+40h] [bp-44h]
  int v21; // [sp+44h] [bp-40h]
  uint8 *v22; // [sp+48h] [bp-3Ch]
  int v23; // [sp+4Ch] [bp-38h]
  __int64 v24; // [sp+68h] [bp-1Ch]
  _DWORD v25[2]; // [sp+78h] [bp-Ch] BYREF
  void (**v26)(void); // [sp+80h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v26 = nullptr;
  v12 = os_OpenFile(filename, 0, 0);
  if ( !v12._r1.tab )
  {
    v25[0] = mime_loadMimeFile_deferwrap1;
    v25[1] = v12._r0;
    v26 = (void (**)(void))v25;
    ((void (__fastcall *)(_DWORD, __int32 *))loc_8EC90)(0, &mimeType.len);
    mimeType.len = (__int32)go_itab__ptr_os_File_comma_io_Reader;
    v19 = v5;
    v20 = &off_323144;
    v21 = 65536;
    while ( 1 )
    {
      while ( bufio__ptr_Scanner_Scan((bufio_Scanner *)&mimeType.len) )
      {
        perm = runtime_slicebytetostring(nullptr, v22, v23);
        flag = strings_Fields(perm);
        if ( flag.len > 1 )
        {
          if ( !flag.array->len )
          {
            runtime_panicIndex();
          }

          if ( *flag.array->str != 35 )
          {
            mimeType.str = flag.array->str;
            len = flag.array->len;
            v6 = flag.array + 1;
            v17 = flag.array + 1;
            v7 = flag.len - 1;
            v15 = flag.len - 1;
            v8 = 0;
            goto LABEL_xB04;
          }
        }
      }

      v9 = io_EOF.tab == (internal_abi_ITab *)v24
        && runtime_ifaceeq((internal_abi_ITab *)v24, (void *)HIDWORD(v24), io_EOF.data)
         ? 0LL
         : (interface__0)v24;
      if ( !v9._type )
      {
        break;
      }

      v9._type = (internal_abi_Type *)v9._type->PtrBytes;
      runtime_gopanic(v9);
      do
      {
        v14 = v8;
        extension = runtime_concatstring2(
                      nullptr,
                      (string)(*(unsigned int *)"h" | 0x100000000LL),
                      (string)__PAIR64__(v1, (unsigned int)str));
        mime_setExtensionType(extension, (string)__PAIR64__(len, (unsigned int)mimeType.str));
        v8 = v14 + 1;
        v6 = v17;
        v7 = v15;

LABEL_xB04:
        if ( v8 >= v7 )
        {
          break;
        }

        v1 = v6[v8].len;
        str = v6[v8].str;
        if ( !v1 )
        {
          runtime_panicIndex();
        }
      }
      while ( *str != 35 );
    }

    (*v26)();
  }
}
