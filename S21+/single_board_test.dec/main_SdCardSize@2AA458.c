// main.SdCardSize
retval_2AA458 __gostk main_SdCardSize(string dir)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  bytes_Buffer *p_bytes_Buffer; // r0
  uint8 *array; // r2
  void *v6; // r2
  int v7; // r0
  int v8; // r1
  string v9; // kr00_8
  int v10; // r3
  signed __int32 len; // r0
  string *v12; // r2
  signed __int32 v13; // r4
  int v14; // r5
  int v15; // r0
  int v16; // r2
  retval_2A7FD4 name_4; // [sp+8h] [bp-9Ch]
  _DWORD *name_4a; // [sp+8h] [bp-9Ch]
  _DWORD *name_4b; // [sp+8h] [bp-9Ch]
  _slice_string arga; // [sp+Ch] [bp-98h]
  _slice_string arg; // [sp+Ch] [bp-98h]
  os_exec_Cmd_0 *c; // [sp+18h] [bp-8Ch]
  _slice_string v23; // [sp+1Ch] [bp-88h]
  int used; // [sp+30h] [bp-74h]
  int total; // [sp+34h] [bp-70h]
  int v26; // [sp+44h] [bp-60h]
  int v27; // [sp+48h] [bp-5Ch]
  bufio_Scanner s; // [sp+5Ch] [bp-48h] BYREF
  string v29; // [sp+9Ch] [bp-8h] BYREF
  retval_2AA458 result; // [sp+B0h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v29 = dir;
  arga.array = &v29;
  *(_QWORD *)&arga.len = 4294967297LL;
  c = os_exec_Command((string)(*(unsigned int *)"݈" | 0x200000000LL), arga);
  name_4 = os_exec__ptr_Cmd_Output(c);
  if ( name_4._r1.tab )
  {
    result._r0 = 0;
    result._r1 = 0;
    result._r2 = name_4._r1;
  }
  else
  {
    p_bytes_Buffer = (bytes_Buffer *)runtime_newobject((internal_abi_Type *)&RTYPE_bytes_Buffer);
    p_bytes_Buffer->buf.len = name_4._r0.len;
    p_bytes_Buffer->buf.cap = name_4._r0.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      array = name_4._r0.array;
      *v1 = name_4._r0.array;
    }
    else
    {
      array = name_4._r0.array;
    }

    p_bytes_Buffer->buf.array = array;
    ((void (__fastcall *)(_DWORD, bufio_Scanner *, bytes_Buffer *))loc_8EC90)(0, &s, p_bytes_Buffer);
    s.r.tab = (internal_abi_ITab *)go_itab__ptr_bytes_Buffer_comma_io_Reader;
    s.r.data = v6;
    s.split = (bufio_SplitFunc)&off_323144;
    s.maxTokenSize = 65536;
    v7 = 0;
    v8 = 0;
    while ( 1 )
    {
      used = v8;
      total = v7;
      if ( !bufio__ptr_Scanner_Scan(&s) )
      {
        break;
      }

      v9 = runtime_slicebytetostring(nullptr, s.token.array, s.token.len);
      if ( internal_stringslite_Index(v9, dir) >= 0 )
      {
        v23 = strings_genSplit(v9, (string)(*(unsigned int *)"\x18" | 0x100000000LL), 0, -1);
        len = v23.len;
        if ( v23.len < 3 )
        {
          name_4a = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          name_4a[1] = 10;
          *name_4a = "format err";
          result._r0 = 0;
          result._r1 = 0;
          result._r2.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          result._r2.data = name_4a;
          return result;
        }

        v12 = v23.array;
        v8 = used;
        v10 = total;
        v13 = 0;
        v14 = 0;
        while ( v13 < len )
        {
          if ( v12[v13].len )
          {
            v27 = v8;
            v26 = v10;
            if ( v14 == 1 || v14 == 2 )
            {
              arg = (_slice_string)strconv_Atoi(v12[v13]);
              if ( arg.len )
              {
                result._r0 = 0;
                result._r1 = 0;
                result._r2 = *(error_0 *)&arg.len;
                return result;
              }

              v15 = (int)arg.array;
              if ( v14 == 1 )
              {
                v16 = v27;
              }
              else
              {
                v16 = (int)arg.array;
                v15 = v26;
              }

              v10 = v15;
              v8 = v16;
              len = v23.len;
              v12 = v23.array;
            }

            ++v14;
          }

          ++v13;
        }
      }
      else
      {
        v10 = total;
        v8 = used;
      }

      v7 = v10;
    }

    if ( total && used )
    {
      result._r0 = total;
      result._r1 = used;
      result._r2.tab = nullptr;
      result._r2.data = nullptr;
    }
    else
    {
      name_4b = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      name_4b[1] = 9;
      *name_4b = "parse err";
      result._r0 = 0;
      result._r1 = 0;
      result._r2.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result._r2.data = name_4b;
    }
  }

  return result;
}
