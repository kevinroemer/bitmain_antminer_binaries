// os/exec.LookPath
retval_2A923C __gostk os_exec_LookPath(string file)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  string *array; // r0
  signed __int32 v5; // r1
  signed __int32 v6; // r2
  os_exec_Error *p_os_exec_Error; // r0
  uint8 *str; // r1
  void *v9; // r2
  const char *v10; // r4
  int v11; // r3
  string v12; // kr00_8
  __int32 v13; // r0
  int len_low; // r1
  os_exec_Error *v15; // r0
  uint8 *v16; // r1
  uint8 *data; // r2
  os_exec_Error *v18; // r0
  uint8 *v19; // r1
  uint8 *v20; // r2
  _slice_string s; // [sp+4h] [bp-54h]
  string s_4; // [sp+8h] [bp-50h]
  string substr; // [sp+Ch] [bp-4Ch]
  string substra; // [sp+Ch] [bp-4Ch]
  string substrb; // [sp+Ch] [bp-4Ch]
  _slice_string v26; // [sp+1Ch] [bp-3Ch]
  signed __int32 v27; // [sp+2Ch] [bp-2Ch]
  signed __int32 v28; // [sp+34h] [bp-24h]
  char v29; // [sp+38h] [bp-20h] BYREF
  uint8 *v30; // [sp+3Ch] [bp-1Ch]
  string *v31; // [sp+40h] [bp-18h]
  void *len; // [sp+44h] [bp-14h]
  _DWORD v33[2]; // [sp+48h] [bp-10h] BYREF
  string v34; // [sp+50h] [bp-8h]
  retval_2A923C result; // [sp+64h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  if ( internal_stringslite_Index(file, (string)(*(unsigned int *)asc_2A9630 | 0x100000000LL)) >= 0 )
  {
    substra = (string)os_exec_findExecutable(file);
    if ( substra.str )
    {
      len = (void *)substra.len;
      p_os_exec_Error = (os_exec_Error *)runtime_newobject((internal_abi_Type *)&RTYPE_os_exec_Error);
      p_os_exec_Error->Name.len = file.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        str = file.str;
        *v1 = file.str;
        v9 = len;
        v1[1] = (uint8 *)len;
      }
      else
      {
        str = file.str;
        v9 = len;
      }

      p_os_exec_Error->Name.str = str;
      p_os_exec_Error->Err.tab = substra.str;
      p_os_exec_Error->Err.data = v9;
      result._r0.str = nullptr;
      result._r0.len = 0;
      result._r1.tab = (internal_abi_ITab *)"`]-";
      result._r1.data = p_os_exec_Error;
    }
    else
    {
      result._r0 = file;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
    }
  }
  else
  {
    substr = os_Getenv((string)(*(unsigned int *)"G\x8B0" | 0x400000000LL));
    if ( substr.len )
    {
      v26 = strings_genSplit(substr, (string)(*(unsigned int *)"@" | 0x100000000LL), 0, -1);
      array = v26.array;
      v5 = v26.len;
    }
    else
    {
      array = (string *)&v29;
      v5 = 0;
    }

    v31 = array;
    v27 = v5;
    v6 = 0;
    while ( v5 > v6 )
    {
      v28 = v6;
      v10 = (const char *)array[v6].str;
      if ( !array[v6].len )
      {
        v10 = ".";
      }

      ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECC0)(0, v33);
      v33[1] = v11;
      v33[0] = v10;
      v34 = file;
      s.array = (string *)v33;
      *(_QWORD *)&s.len = 8589934594LL;
      v12 = path_filepath_join(s);
      v30 = v12.str;
      substrb = (string)os_exec_findExecutable(v12);
      if ( !substrb.str )
      {
        v13 = v12.len;
        if ( v12.len > 0 )
        {
          runtime_memequal();
          len_low = LOBYTE(substrb.len);
          v13 = v12.len;
        }
        else
        {
          len_low = 0;
        }

        if ( !len_low )
        {
          s_4 = internal_godebug__ptr_Setting_Value(os_exec_execerrdot);
          if ( s_4.len != 1 || *s_4.str != 48 )
          {
            v15 = (os_exec_Error *)runtime_newobject((internal_abi_Type *)&RTYPE_os_exec_Error);
            v15->Name.len = file.len;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier1();
              v16 = file.str;
              *v1 = file.str;
            }
            else
            {
              v16 = file.str;
            }

            v15->Name.str = v16;
            data = (uint8 *)os_exec_ErrDot.data;
            v15->Err.tab = os_exec_ErrDot.tab;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier1();
              *v1 = data;
            }

            v15->Err.data = data;
            result._r0.str = v30;
            result._r0.len = v12.len;
            result._r1.tab = (internal_abi_ITab *)"`]-";
            result._r1.data = v15;
            return result;
          }

          internal_godebug__ptr_Setting_IncNonDefault(os_exec_execerrdot);
          v13 = v12.len;
        }

        result._r0.str = v30;
        result._r0.len = v13;
        result._r1.tab = nullptr;
        result._r1.data = nullptr;
        return result;
      }

      v6 = v28 + 1;
      array = v31;
      v5 = v27;
    }

    v18 = (os_exec_Error *)runtime_newobject((internal_abi_Type *)&RTYPE_os_exec_Error);
    v18->Name.len = file.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v19 = file.str;
      *v1 = file.str;
    }
    else
    {
      v19 = file.str;
    }

    v18->Name.str = v19;
    v20 = (uint8 *)os_exec_ErrNotFound.data;
    v18->Err.tab = os_exec_ErrNotFound.tab;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      *v1 = v20;
    }

    v18->Err.data = v20;
    result._r0.str = nullptr;
    result._r0.len = 0;
    result._r1.tab = (internal_abi_ITab *)"`]-";
    result._r1.data = v18;
  }

  return result;
}
