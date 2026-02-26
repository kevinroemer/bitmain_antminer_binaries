// time.loadTzinfoFromZip
retval_DE284 __gostk time_loadTzinfoFromZip(string zipfile, string name)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  errors_errorString *p_errors_errorString; // r0
  uint8 *v6; // r1
  int v7; // r3
  internal_abi_ITab *tab; // r0
  int v9; // r1
  uint8 *v10; // r0
  unsigned int v11; // r3
  int v12; // r4
  int v13; // r4
  int v14; // r6
  int v15; // r5
  int v16; // r6
  int v17; // r8
  int v18; // r9
  int v19; // r12
  int v20; // r12
  int v21; // r8
  uint8 *v22; // lr
  unsigned int v23; // r3
  uint8 *v24; // r8
  unsigned int v25; // r1
  uint8 *v26; // r2
  int v27; // r3
  int v28; // r0
  int v29; // r3
  int v30; // r4
  int v31; // r4
  int v32; // r0
  uint8 *namea; // [sp+4h] [bp-9Ch]
  _slice_uint8 name_4a; // [sp+8h] [bp-98h]
  string name_4b; // [sp+8h] [bp-98h]
  _slice_uint8 name_4c; // [sp+8h] [bp-98h]
  uint8 *name_4; // [sp+8h] [bp-98h]
  string name_4d; // [sp+8h] [bp-98h]
  string name_4e; // [sp+8h] [bp-98h]
  _slice_uint8 name_4f; // [sp+8h] [bp-98h]
  _slice_uint8 name_4g; // [sp+8h] [bp-98h]
  string name_4h; // [sp+8h] [bp-98h]
  string name_4i; // [sp+8h] [bp-98h]
  retval_D6F08 cap; // [sp+Ch] [bp-94h]
  int capa; // [sp+Ch] [bp-94h]
  char buf; // [sp+10h] [bp-90h]
  unsigned __int8 bufa; // [sp+10h] [bp-90h]
  string buf_8; // [sp+18h] [bp-88h]
  string buf_8a; // [sp+18h] [bp-88h]
  string buf_8b; // [sp+18h] [bp-88h]
  string buf_8c; // [sp+18h] [bp-88h]
  string v52; // [sp+28h] [bp-78h]
  int xlen; // [sp+34h] [bp-6Ch]
  int off; // [sp+44h] [bp-5Ch]
  signed __int32 buf_len; // [sp+48h] [bp-58h]
  int off_0; // [sp+60h] [bp-40h]
  int i; // [sp+64h] [bp-3Ch]
  uintptr fd; // [sp+68h] [bp-38h]
  unsigned __int32 buf_len_1; // [sp+6Ch] [bp-34h]
  _DWORD v60[2]; // [sp+70h] [bp-30h] BYREF
  int v61; // [sp+78h] [bp-28h]
  unsigned int v62; // [sp+7Ch] [bp-24h]
  uint8 *v63; // [sp+80h] [bp-20h]
  uint8 *v64; // [sp+84h] [bp-1Ch]
  uint8 *v65; // [sp+88h] [bp-18h]
  uint8 *v66; // [sp+8Ch] [bp-14h]
  uint8 *str; // [sp+90h] [bp-10h]
  uint8 *buf_array_0; // [sp+94h] [bp-Ch]
  uint8 *buf_array; // [sp+98h] [bp-8h]
  void (__gostk **v70)(uint8 *, uint8 *, int); // [sp+9Ch] [bp-4h]
  retval_DE284 result; // [sp+B4h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  v70 = nullptr;
  cap = time_open(zipfile);
  if ( cap._r1.tab )
  {
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1 = cap._r1;
    return result;
  }

  fd = cap._r0;
  v60[0] = time_loadTzinfoFromZip_deferwrap1;
  v60[1] = cap._r0;
  v70 = (void (__gostk **)(uint8 *, uint8 *, int))v60;
  buf_array = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 22, 22);
  name_4a.array = buf_array;
  *(_QWORD *)&name_4a.len = 94489280534LL;
  if ( (unsigned int)time_preadn(fd, name_4a, -22).tab
    || (*buf_array | (buf_array[1] << 8) | (buf_array[2] << 16) | (buf_array[3] << 24)) != 101010256 )
  {
    name_4b.str = (uint8 *)"corrupt zip file ";
    name_4b.len = 17;
    buf_8 = runtime_concatstring2(nullptr, name_4b, zipfile);
    str = buf_8.str;
    p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    p_errors_errorString->s.len = buf_8.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v6 = str;
      *v2 = str;
    }
    else
    {
      v6 = str;
    }

    goto LABEL_xED24;
  }

  v62 = buf_array[10];
  v61 = buf_array[11];
  v7 = buf_array[12] | (buf_array[13] << 8) | (buf_array[14] << 16) | (buf_array[15] << 24);
  buf_len = v7;
  off = buf_array[16] | (buf_array[17] << 8) | (buf_array[18] << 16) | (buf_array[19] << 24);
  buf_array = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, v7, v7);
  *(_QWORD *)&name_4c.array = __PAIR64__(buf_len, (unsigned int)buf_array);
  name_4c.cap = buf_len;
  tab = time_preadn(fd, name_4c, off).tab;
  v9 = v62 | (v61 << 8);
  if ( tab )
  {
    name_4d.str = (uint8 *)"corrupt zip file ";
    name_4d.len = 17;
    buf_8a = runtime_concatstring2(nullptr, name_4d, zipfile);
    v66 = buf_8a.str;
    p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    p_errors_errorString->s.len = buf_8a.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v6 = v66;
      *v2 = v66;
    }
    else
    {
      v6 = v66;
    }

    goto LABEL_xED24;
  }

  v10 = buf_array;
  v11 = buf_len;
  while ( 1 )
  {
    if ( v9 <= 0
      || ((int)v11 >= 4 ? (v12 = *v10 | (v10[1] << 8) | (v10[2] << 16) | (v10[3] << 24)) : (v12 = 0), v12 != 33639248) )
    {
      result._r0.array = nullptr;
      result._r0.len = 0;
      result._r0.cap = 0;
      result._r1.tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
      result._r1.data = &unk_374628;
      (*v70)(namea, name_4, capa);
      return result;
    }

    if ( v11 < 10 )
    {
      runtime_panicSliceB();
    }

    v13 = (int)(v11 - 10) >= 2
        ? v10[((int)(10 - v11) >> 31) & 0xA] | (v10[(((int)(10 - v11) >> 31) & 0xA) + 1] << 8)
        : 0;
    if ( v11 < 24 )
    {
      runtime_panicSliceB();
    }

    if ( (int)(v11 - 24) >= 4 )
    {
      v14 = ((int)(24 - v11) >> 31) & 0x18;
      v15 = v10[v14] | (v10[v14 + 1] << 8) | (v10[v14 + 2] << 16) | (v10[v14 + 3] << 24);
    }
    else
    {
      v15 = 0;
    }

    if ( v11 < 28 )
    {
      runtime_panicSliceB();
    }

    v16 = (int)(v11 - 28) >= 2
        ? v10[((int)(28 - v11) >> 31) & 0x1C] | (v10[(((int)(28 - v11) >> 31) & 0x1C) + 1] << 8)
        : 0;
    if ( v11 < 30 )
    {
      runtime_panicSliceB();
    }

    v17 = (int)(v11 - 30) >= 2
        ? v10[((int)(30 - v11) >> 31) & 0x1E] | (v10[(((int)(30 - v11) >> 31) & 0x1E) + 1] << 8)
        : 0;
    if ( v11 < 32 )
    {
      runtime_panicSliceB();
    }

    v18 = (int)(v11 - 32) >= 2
        ? v10[((int)(32 - v11) >> 31) & 0x20] | (v10[(((int)(32 - v11) >> 31) & 0x20) + 1] << 8)
        : 0;
    if ( v11 < 42 )
    {
      runtime_panicSliceB();
    }

    if ( (int)(v11 - 42) >= 4 )
    {
      v19 = ((int)(42 - v11) >> 31) & 0x2A;
      v20 = v10[v19] | (v10[v19 + 1] << 8) | (v10[v19 + 2] << 16) | (v10[v19 + 3] << 24);
    }
    else
    {
      v20 = 0;
    }

    if ( v11 < v16 + 46 )
    {
      runtime_panicSliceAcap();
    }

    if ( (unsigned int)(v16 + 46) < 46 )
    {
      runtime_panicSliceB();
    }

    v21 = v18 + v17 + v16;
    v22 = &v10[((int)(46 - v11) >> 31) & 0x2E];
    if ( v11 < v21 + 46 )
    {
      runtime_panicSliceB();
    }

    v23 = v11 - v21;
    v24 = &v10[(v21 + 46) & ((int)(46 - v23) >> 31)];
    if ( name.len == v16 )
    {
      break;
    }

LABEL_xE5D4:
    --v9;
    v11 = v23 - 46;
    v10 = v24;
  }

  i = v9;
  off_0 = v20;
  buf_array_0 = v24;
  v62 = v23;
  namea = v22;
  name_4 = name.str;
  capa = v16;
  runtime_memequal();
  if ( !buf )
  {
    v9 = i;
    v23 = v62;
    v24 = buf_array_0;
    goto LABEL_xE5D4;
  }

  if ( v13 )
  {
    name_4e.str = (uint8 *)"unsupported compression for ";
    name_4e.len = 28;
    v52 = runtime_concatstring4(nullptr, name_4e, name, (string)(*(unsigned int *)"k\x8B0" | 0x400000000LL), zipfile);
    v65 = v52.str;
    p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    p_errors_errorString->s.len = v52.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v6 = v65;
      *(_DWORD *)v24 = v65;
    }
    else
    {
      v6 = v65;
    }
  }
  else
  {
    buf_len_1 = v16 + 30;
    buf_array = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, v16 + 30, v16 + 30);
    name_4f.array = buf_array;
    name_4f.len = v16 + 30;
    name_4f.cap = v16 + 30;
    if ( time_preadn(fd, name_4f, off_0).tab )
    {
      v25 = v16 + 30;
      v26 = buf_array;
      v27 = v16;
      v28 = 1;
    }
    else
    {
      v25 = v16 + 30;
      v26 = buf_array;
      if ( (int)buf_len_1 >= 4 )
      {
        v29 = *buf_array | (buf_array[1] << 8) | (buf_array[2] << 16) | (buf_array[3] << 24);
      }
      else
      {
        v29 = 0;
      }

      if ( v29 == 67324752 )
      {
        if ( buf_len_1 < 8 )
        {
          runtime_panicSliceB();
        }

        v27 = v16;
        if ( v16 + 22 >= 2 )
        {
          v30 = buf_array[((-22 - v16) >> 31) & 8] | (buf_array[(((-22 - v16) >> 31) & 8) + 1] << 8);
        }
        else
        {
          v30 = 0;
        }

        if ( v30 )
        {
          v28 = 1;
        }
        else
        {
          if ( buf_len_1 < 26 )
          {
            runtime_panicSliceB();
          }

          if ( v16 + 4 >= 2 )
          {
            v31 = buf_array[((-4 - v16) >> 31) & 0x1A] | (buf_array[(((-4 - v16) >> 31) & 0x1A) + 1] << 8);
          }
          else
          {
            v31 = 0;
          }

          if ( v31 == v16 )
          {
            if ( buf_len_1 < 30 )
            {
              runtime_panicSliceB();
            }

            if ( name.len == v16 )
            {
              runtime_memequal();
              v28 = bufa ^ 1;
              v25 = v16 + 30;
              v26 = buf_array;
              v27 = v16;
            }
            else
            {
              v28 = 1;
            }
          }
          else
          {
            v28 = 1;
          }
        }
      }
      else
      {
        v27 = v16;
        v28 = 1;
      }
    }

    if ( v28 )
    {
      name_4i.str = (uint8 *)"corrupt zip file ";
      name_4i.len = 17;
      buf_8c = runtime_concatstring2(nullptr, name_4i, zipfile);
      v64 = buf_8c.str;
      p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      p_errors_errorString->s.len = buf_8c.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v6 = v64;
        *(_DWORD *)v24 = v64;
      }
      else
      {
        v6 = v64;
      }
    }
    else
    {
      if ( v25 < 28 )
      {
        runtime_panicSliceB();
      }

      if ( v27 + 2 >= 2 )
      {
        v32 = v26[((-2 - v27) >> 31) & 0x1C] | (v26[(((-2 - v27) >> 31) & 0x1C) + 1] << 8);
      }
      else
      {
        v32 = 0;
      }

      xlen = v32;
      buf_array = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, v15, v15);
      *(_QWORD *)&name_4g.array = __PAIR64__(v15, (unsigned int)buf_array);
      name_4g.cap = v15;
      if ( !(unsigned int)time_preadn(fd, name_4g, xlen + off_0 + v16 + 30).tab )
      {
        result._r0.array = buf_array;
        result._r0.len = v15;
        result._r0.cap = v15;
        result._r1.tab = nullptr;
        result._r1.data = nullptr;
        ((void (*)(void))*v70)();
        return result;
      }

      name_4h.str = (uint8 *)"corrupt zip file ";
      name_4h.len = 17;
      buf_8b = runtime_concatstring2(nullptr, name_4h, zipfile);
      v63 = buf_8b.str;
      p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      p_errors_errorString->s.len = buf_8b.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v6 = v63;
        *(_DWORD *)v24 = v63;
      }
      else
      {
        v6 = v63;
      }
    }
  }

LABEL_xED24:
  p_errors_errorString->s.str = v6;
  result._r0.array = nullptr;
  result._r0.len = 0;
  result._r0.cap = 0;
  result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
  result._r1.data = p_errors_errorString;
  ((void (*)(void))*v70)();
  return result;
}
