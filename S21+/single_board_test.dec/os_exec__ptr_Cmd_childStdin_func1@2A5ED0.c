// os/exec.(*Cmd).childStdin.func1
error_0 __gostk os_exec__ptr_Cmd_childStdin_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  internal_abi_ITab *tab; // r0
  void *data; // r2
  _BYTE *v5; // r3
  _BYTE *v6; // r3
  internal_abi_ITab *v7; // r3
  _BOOL4 v8; // r1
  error_0 v9; // kr00_8
  io_Writer_0 dst; // [sp+4h] [bp-40h]
  bool src_4; // [sp+10h] [bp-34h]
  _slice_uint8 buf; // [sp+14h] [bp-30h] BYREF
  error_0 err; // [sp+28h] [bp-1Ch]
  internal_abi_ITab *v14; // [sp+30h] [bp-14h]
  os_File_0 *pw; // [sp+38h] [bp-Ch]
  void *v16; // [sp+3Ch] [bp-8h]
  error_0 result; // [sp+48h] [bp+4h]

  v2 = *(_DWORD *)(v1 + 8);
  pw = *(os_File_0 **)(v0 + 4);
  dst.tab = (internal_abi_ITab *)"xW-";
  dst.data = pw;
  memset(&buf, 0, sizeof(buf));
  err = io_copyBuffer(dst, *(io_Reader_0 *)(*(_DWORD *)(v0 + 8) + 40), buf).err;
  tab = err.tab;
  data = err.data;
  if ( (char *)err.tab == "`]-" )
  {
    if ( *((_DWORD *)err.data + 1) == 5 )
    {
      v5 = *(_BYTE **)err.data;
      if ( **(_BYTE **)err.data == 119 )
      {
        if ( v5[1] == 114 )
        {
          if ( v5[2] == 105 )
          {
            if ( v5[3] == 116 )
            {
              if ( v5[4] == 101 )
              {
                if ( *((_DWORD *)err.data + 3) == 2 )
                {
                  v6 = *((_BYTE **)err.data + 2);
                  if ( *v6 == 124 )
                  {
                    if ( v6[1] == 49 )
                    {
                      v7 = *((internal_abi_ITab **)err.data + 4);
                      if ( v7 == &go_itab_syscall_Errno_comma_error )
                      {
                        src_4 = runtime_ifaceeq(v7, *((void **)err.data + 5), " ");
                        data = err.data;
                        v8 = src_4;
                        tab = err.tab;
                      }
                      else
                      {
                        v8 = 0;
                      }
                    }
                    else
                    {
                      v8 = 0;
                    }
                  }
                  else
                  {
                    v8 = 0;
                  }
                }
                else
                {
                  v8 = 0;
                }
              }
              else
              {
                v8 = 0;
              }
            }
            else
            {
              v8 = 0;
            }
          }
          else
          {
            v8 = 0;
          }
        }
        else
        {
          v8 = 0;
        }
      }
      else
      {
        v8 = 0;
      }
    }
    else
    {
      v8 = 0;
    }
  }
  else
  {
    v8 = 0;
  }

  if ( v8 )
  {
    tab = nullptr;
    data = nullptr;
  }

  if ( pw )
  {
    v16 = data;
    v14 = tab;
    v9 = os__ptr_file_close(pw->file);
    tab = v14;
    data = v16;
  }
  else
  {
    v9 = os_ErrInvalid;
  }

  if ( !tab )
  {
    data = v9.data;
    tab = v9.tab;
  }

  result.tab = tab;
  result.data = data;
  return result;
}
