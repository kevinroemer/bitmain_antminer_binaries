// internal/bisect.printStack
error_0 __gostk internal_bisect_printStack(internal_bisect_Writer_0 w, uint64 h, _slice_uintptr stk)
{
  uintptr **v3; // r8
  int v4; // r10
  int v5; // r1
  char *v6; // r1
  char *v7; // r1
  unsigned int v8; // r0
  unsigned int v9; // r1
  int i; // r2
  runtime_Frames *p_Frames; // r0
  runtime_Frame *frameStore; // r2
  uintptr *array; // r3
  signed __int32 v14; // r1
  signed __int32 v15; // r2
  uint8 *v16; // r3
  signed __int32 v17; // r6
  runtime_Frames *v18; // r5
  int v19; // r0
  unsigned int v20; // r3
  signed __int32 Line; // r2
  uint8 *str; // r0
  signed __int32 v23; // r2
  signed __int32 v24; // r4
  uint8 *v25; // r5
  signed __int32 v26; // r0
  signed __int32 v27; // r1
  unsigned __int32 v28; // r2
  uint8 *v29; // r5
  uint8 *v30; // r3
  signed __int32 v31; // r3
  signed __int32 v32; // r0
  unsigned int v33; // r2
  uint8 *v34; // r5
  __int32 v35; // r4
  __int32 v36; // r0
  _BYTE *v37; // r5
  unsigned int v38; // r2
  int v39; // r3
  __int32 v40; // r6
  unsigned int v41; // r7
  char *v42; // r1
  unsigned int v43; // r0
  unsigned int v44; // r1
  uint8 *v45; // r3
  signed __int32 num; // r0
  signed __int32 v47; // r1
  uint8 *v48; // r5
  unsigned int v49; // r2
  unsigned int v50; // r12
  unsigned int v51; // r7
  signed __int32 v52; // r0
  __int32 v53; // r0
  uint8 *v54; // r5
  int v55; // r2
  retval_6BB9C len; // [sp+8h] [bp-164h]
  char v57; // [sp+3Ah] [bp-132h] BYREF
  char v58; // [sp+9Dh] [bp-CFh] BYREF
  bool more; // [sp+9Eh] [bp-CEh]
  _BYTE v60[23]; // [sp+9Fh] [bp-CDh] BYREF
  char v61; // [sp+B6h] [bp-B6h] BYREF
  _BYTE v62[32]; // [sp+B7h] [bp-B5h] BYREF
  char v63; // [sp+D7h] [bp-95h] BYREF
  int v64; // [sp+D8h] [bp-94h]
  __int32 v65; // [sp+DCh] [bp-90h]
  __int32 v66; // [sp+E0h] [bp-8Ch]
  int oldCap; // [sp+E4h] [bp-88h]
  signed __int32 buf_len; // [sp+E8h] [bp-84h]
  signed __int32 buf_cap; // [sp+ECh] [bp-80h]
  signed __int32 buf_len_1; // [sp+F0h] [bp-7Ch]
  __int32 v71; // [sp+F4h] [bp-78h]
  signed __int32 buf_len_0; // [sp+F8h] [bp-74h]
  uint8 *v73; // [sp+FCh] [bp-70h]
  runtime_Frames_0 *frames; // [sp+100h] [bp-6Ch]
  runtime_Frame_0 f; // [sp+104h] [bp-68h] BYREF
  void *oldPtr; // [sp+130h] [bp-3Ch]
  uint8 *buf_array; // [sp+134h] [bp-38h]
  _BYTE v78[44]; // [sp+138h] [bp-34h] BYREF
  uint8 *v79; // [sp+164h] [bp-8h]
  uint8 *v80; // [sp+168h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  v80 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 0, 2048);
  v6 = &v57;
  do
  {
    *v6++ = 0;
  }
  while ( (int)v6 <= (int)&v58 );

  v7 = v62;
  do
  {
    *v7++ = 0;
  }
  while ( (int)v7 <= (int)&v63 );

  runtime_memmove();
  v8 = HIDWORD(h);
  v9 = h;
  for ( i = 0; i < 16; ++i )
  {
    v62[i + 16] = a0123456789abcd[v8 >> 28];
    v8 = (v9 >> 28) | (16 * v8);
    v9 *= 16;
  }

  v63 = 93;
  runtime_memmove();
  p_Frames = (runtime_Frames *)runtime_newobject((internal_abi_Type *)&RTYPE_runtime_Frames);
  p_Frames->callers.len = stk.len;
  p_Frames->callers.cap = stk.cap;
  frameStore = p_Frames->frameStore;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    array = stk.array;
    *v3 = stk.array;
    v3[1] = &frameStore->PC;
  }
  else
  {
    array = stk.array;
  }

  frames = (runtime_Frames_0 *)p_Frames;
  p_Frames->callers.array = array;
  p_Frames->frames.len = 0;
  p_Frames->frames.cap = 2;
  p_Frames->frames.array = frameStore;
  v14 = 2048;
  v15 = 0;
  v16 = v80;
  while ( 1 )
  {
    buf_cap = v14;
    buf_array = v16;
    buf_len = v15;
    v18 = p_Frames;
    ((void (__fastcall *)(_DWORD, _BYTE *))loc_8ECA4)(0, v78);
    len = runtime__ptr_Frames_Next((runtime_Frames_0 *)v18);
    more = len.more;
    v19 = ((int (*)(void))loc_8F07C)();
    ((void (__fastcall *)(int, _BYTE *, runtime_Frame_0 *))loc_8F07C)(v19, v78, &f);
    Line = buf_cap;
    if ( buf_cap < v20 )
    {
      *(runtime_slice *)&len.frame.File.str = runtime_growslice(
                                                buf_array,
                                                v20,
                                                buf_cap,
                                                33,
                                                (internal_abi_Type *)&RTYPE_uint8);
      Line = len.frame.Line;
      str = len.frame.File.str;
      v20 = len.frame.File.len;
    }
    else
    {
      str = buf_array;
    }

    buf_cap = Line;
    buf_len_0 = v20;
    buf_array = str;
    runtime_memmove();
    v23 = f.Function.len + buf_len_0;
    v24 = buf_cap;
    if ( buf_cap < (unsigned int)(f.Function.len + buf_len_0) )
    {
      v79 = f.Function.str;
      v71 = f.Function.len;
      *(runtime_slice *)&len.frame.File.str = runtime_growslice(
                                                buf_array,
                                                f.Function.len + buf_len_0,
                                                buf_cap,
                                                f.Function.len,
                                                (internal_abi_Type *)&RTYPE_uint8);
      v23 = len.frame.File.len;
      v24 = len.frame.Line;
      v25 = len.frame.File.str;
    }
    else
    {
      v25 = buf_array;
    }

    buf_cap = v24;
    buf_len = v23;
    buf_array = v25;
    runtime_memmove();
    v26 = buf_len;
    v27 = buf_len + 3;
    v28 = buf_cap;
    if ( buf_cap < (unsigned int)(buf_len + 3) )
    {
      *(runtime_slice *)&len.frame.File.str = runtime_growslice(
                                                buf_array,
                                                buf_len + 3,
                                                buf_cap,
                                                3,
                                                (internal_abi_Type *)&RTYPE_uint8);
      v29 = len.frame.File.str;
      v27 = len.frame.File.len;
      v26 = buf_len;
      v28 = len.frame.Line;
    }
    else
    {
      v29 = buf_array;
    }

    v30 = &v29[v26];
    v29[v26] = 40;
    v30[1] = 41;
    v30[2] = 10;
    v31 = v27 + 33;
    if ( v28 < v27 + 33 )
    {
      buf_len = v27;
      *(runtime_slice *)&len.frame.File.str = runtime_growslice(
                                                v29,
                                                v27 + 33,
                                                v28,
                                                33,
                                                (internal_abi_Type *)&RTYPE_uint8);
      v29 = len.frame.File.str;
      v31 = len.frame.File.len;
      v28 = len.frame.Line;
    }

    buf_len = v31;
    buf_array = v29;
    buf_cap = v28;
    runtime_memmove();
    v32 = buf_len + 1;
    if ( buf_cap < (unsigned int)(buf_len + 1) )
    {
      *(runtime_slice *)&len.frame.File.str = runtime_growslice(
                                                buf_array,
                                                buf_len + 1,
                                                buf_cap,
                                                1,
                                                (internal_abi_Type *)&RTYPE_uint8);
      v34 = len.frame.File.str;
      v32 = len.frame.File.len;
      v33 = len.frame.Line;
    }
    else
    {
      v33 = buf_cap;
      v34 = buf_array;
    }

    v34[v32 - 1] = 9;
    v35 = f.File.len + v32;
    v64 = f.Line;
    if ( v33 < f.File.len + v32 )
    {
      v65 = f.File.len;
      buf_len = v32;
      v73 = f.File.str;
      *(runtime_slice *)&len.frame.File.str = runtime_growslice(
                                                v34,
                                                f.File.len + v32,
                                                v33,
                                                f.File.len,
                                                (internal_abi_Type *)&RTYPE_uint8);
      v34 = len.frame.File.str;
      v35 = len.frame.File.len;
      v33 = len.frame.Line;
    }

    oldCap = v33;
    v66 = v35;
    oldPtr = v34;
    runtime_memmove();
    v36 = v66 + 1;
    if ( oldCap < (unsigned int)(v66 + 1) )
    {
      *(runtime_slice *)&len.frame.File.str = runtime_growslice(
                                                oldPtr,
                                                v66 + 1,
                                                oldCap,
                                                1,
                                                (internal_abi_Type *)&RTYPE_uint8);
      v37 = len.frame.File.str;
      v36 = len.frame.File.len;
      v38 = len.frame.Line;
    }
    else
    {
      v37 = oldPtr;
      v38 = oldCap;
    }

    v37[v36 - 1] = 58;
    v39 = v64;
    if ( v64 >= 0 )
    {
      v41 = v64;
      v40 = v36;
    }
    else
    {
      v40 = v36 + 1;
      if ( v38 < v36 + 1 )
      {
        *(runtime_slice *)&len.frame.File.str = runtime_growslice(
                                                  v37,
                                                  v36 + 1,
                                                  v38,
                                                  1,
                                                  (internal_abi_Type *)&RTYPE_uint8);
        v37 = len.frame.File.str;
        v40 = len.frame.File.len;
        v38 = len.frame.Line;
        v39 = v64;
      }

      v37[v40 - 1] = 45;
      v41 = -v39;
    }

    v42 = v60;
    do
    {
      *v42++ = 0;
    }
    while ( (int)v42 <= (int)&v61 );

    v43 = 24;
    while ( v43 == 24 || v41 )
    {
      --v43;
      v50 = v41 / 10;
      v51 = v41 % 10;
      if ( v43 >= 24 )
      {
        runtime_panicIndex();
      }

      v60[v43] = v51 + 48;
      v41 = v50;
    }

    v44 = v40 - v43 + 24;
    v45 = &v60[v43 & ((int)(v43 - 24) >> 31)];
    num = 24 - v43;
    if ( v38 < v44 )
    {
      buf_len_0 = num;
      v79 = v45;
      v66 = v40;
      *(runtime_slice *)&len.frame.File.str = runtime_growslice(v37, v44, v38, num, (internal_abi_Type *)&RTYPE_uint8);
      v37 = len.frame.File.str;
      v44 = len.frame.File.len;
      v38 = len.frame.Line;
    }

    buf_cap = v38;
    buf_array = v37;
    buf_len_0 = v44 + 1;
    runtime_memmove();
    v47 = buf_len_0;
    if ( buf_cap < (unsigned int)buf_len_0 )
    {
      *(runtime_slice *)&len.frame.File.str = runtime_growslice(
                                                buf_array,
                                                buf_len_0,
                                                buf_cap,
                                                1,
                                                (internal_abi_Type *)&RTYPE_uint8);
      v48 = len.frame.File.str;
      v47 = len.frame.File.len;
      v49 = len.frame.Line;
    }
    else
    {
      v48 = buf_array;
      v49 = buf_cap;
    }

    v48[v47 - 1] = 10;
    if ( !more )
    {
      break;
    }

    p_Frames = (runtime_Frames *)frames;
    v16 = v48;
    v17 = v47;
    v14 = v49;
    v15 = v17;
  }

  v52 = v47 + 33;
  if ( v49 < v47 + 33 )
  {
    buf_len_1 = v47;
    *(runtime_slice *)&len.frame.File.str = runtime_growslice(v48, v47 + 33, v49, 33, (internal_abi_Type *)&RTYPE_uint8);
    v48 = len.frame.File.str;
    v52 = len.frame.File.len;
    v49 = len.frame.Line;
  }

  buf_cap = v49;
  buf_len = v52;
  buf_array = v48;
  runtime_memmove();
  v53 = buf_len + 1;
  if ( buf_cap < (unsigned int)(buf_len + 1) )
  {
    *(runtime_slice *)&len.frame.File.str = runtime_growslice(
                                              buf_array,
                                              buf_len + 1,
                                              buf_cap,
                                              1,
                                              (internal_abi_Type *)&RTYPE_uint8);
    v54 = len.frame.File.str;
    v53 = len.frame.File.len;
    v55 = len.frame.Line;
  }
  else
  {
    v54 = buf_array;
    v55 = buf_cap;
  }

  v54[v53 - 1] = 10;
  ((void (__gostk *)(void *, uint8 *, __int32, int))w.tab->Fun[0])(w.data, v54, v53, v55);
  return (error_0)len.frame.File;
}
