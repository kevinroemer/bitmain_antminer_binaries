// bufio.(*Scanner).Scan
bool __gostk bufio__ptr_Scanner_Scan(bufio_Scanner *s)
{
  internal_abi_ITab *v1; // r8
  int v2; // r10
  int v3; // r1
  bufio_Scanner *v4; // r3
  unsigned int end; // r1
  int start; // r0
  unsigned __int32 cap; // r2
  internal_abi_ITab *v8; // r0
  internal_abi_InterfaceType *v9; // r1
  signed __int32 v10; // r2
  signed __int32 v11; // r3
  int v12; // r4
  bufio_Scanner *v13; // r5
  internal_abi_ITab *v14; // r6
  internal_abi_InterfaceType *v15; // r7
  _BOOL4 v16; // r0
  int v17; // r0
  int v18; // r7
  internal_abi_ITab *v19; // r6
  internal_abi_InterfaceType *data; // r7
  _BOOL4 v21; // r0
  int v22; // r0
  unsigned int v23; // r1
  signed __int32 len; // r5
  unsigned __int32 v25; // r2
  int v26; // r2
  signed __int32 v27; // r7
  int v28; // r6
  int maxTokenSize; // r0
  int v30; // r1
  bufio_Scanner *v31; // r0
  unsigned __int32 v32; // r2
  unsigned int v33; // r1
  unsigned int v34; // r3
  uint8 *v35; // r2
  signed __int32 v36; // r3
  internal_abi_InterfaceType *v37; // r4
  int v38; // r1
  internal_abi_ITab *v39; // r4
  internal_abi_InterfaceType *v40; // r5
  internal_abi_ITab *v41; // r6
  _BOOL4 v42; // r0
  internal_abi_ITab *v43; // r5
  _BOOL4 v44; // r0
  internal_abi_InterfaceType *v45; // r1
  internal_abi_ITab *v46; // r4
  internal_abi_InterfaceType *v47; // r5
  internal_abi_ITab *v48; // r6
  _BOOL4 v49; // r0
  internal_abi_ITab *v50; // r0
  internal_abi_InterfaceType *v51; // r1
  internal_abi_ITab *v52; // r2
  _BOOL4 v53; // r0
  int v54; // r0
  internal_abi_InterfaceType *v55; // r5
  bufio_Scanner *v56; // r1
  uint8 *v57; // r0
  bufio_Scanner *v58; // r1
  internal_abi_ITab *v59; // r2
  _BOOL4 v60; // r2
  unsigned __int32 v61; // r3
  int v62; // r5
  int v63; // r0
  int v64; // r0
  internal_abi_ITab *tab; // [sp+4h] [bp-7Ch]
  internal_abi_ITab *taba; // [sp+4h] [bp-7Ch]
  interface__0 tabb; // [sp+4h] [bp-7Ch]
  internal_abi_ITab *tabc; // [sp+4h] [bp-7Ch]
  uint8 *x; // [sp+8h] [bp-78h]
  bool v70; // [sp+10h] [bp-70h]
  uint8 *v71; // [sp+10h] [bp-70h]
  bool v72; // [sp+10h] [bp-70h]
  int v73; // [sp+14h] [bp-6Ch]
  internal_abi_ITab *v74; // [sp+18h] [bp-68h]
  signed __int32 v75; // [sp+1Ch] [bp-64h]
  signed __int32 v76; // [sp+20h] [bp-60h]
  internal_abi_ITab *v77; // [sp+24h] [bp-5Ch]
  internal_abi_InterfaceType *v78; // [sp+28h] [bp-58h]
  signed __int32 newBuf_len; // [sp+34h] [bp-4Ch]
  int loop; // [sp+38h] [bp-48h]
  internal_abi_ITab *v81; // [sp+3Ch] [bp-44h]
  internal_abi_ITab *v82; // [sp+40h] [bp-40h]
  internal_abi_ITab *v83; // [sp+48h] [bp-38h]
  internal_abi_ITab *v84; // [sp+4Ch] [bp-34h]
  internal_abi_ITab *v85; // [sp+50h] [bp-30h]
  internal_abi_InterfaceType *v86; // [sp+60h] [bp-20h]
  internal_abi_InterfaceType *v87; // [sp+64h] [bp-1Ch]
  internal_abi_InterfaceType *v88; // [sp+6Ch] [bp-14h]
  internal_abi_InterfaceType *v89; // [sp+70h] [bp-10h]
  internal_abi_InterfaceType *v90; // [sp+74h] [bp-Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = s;
  if ( s->done )
  {
    return 0;
  }

  s->scanCalled = 1;
  while ( 1 )
  {
LABEL_x9238:
    end = v4->end;
    start = v4->start;
    if ( start >= (int)end && !v4->err.tab )
    {
      goto LABEL_x94AC;
    }

    cap = v4->buf.cap;
    if ( cap < end )
    {
      runtime_panicSliceAcap();
    }

    if ( start > end )
    {
      runtime_panicSliceB();
    }

    tab = (internal_abi_ITab *)&v4->buf.array[start & ((int)(start - cap) >> 31)];
    v70 = v4->err.tab != nullptr;
    (*(void (**)(void))v4->split)();
    v8 = v77;
    v9 = (internal_abi_InterfaceType *)v74;
    v10 = v75;
    v11 = v76;
    if ( v77 )
    {
      break;
    }

    v12 = v73;
    if ( v73 >= 0 )
    {
      v13 = s;
      v18 = s->start;
      if ( v73 <= s->end - v18 )
      {
        s->start = v73 + v18;
        v17 = 1;
      }
      else
      {
        v19 = s->err.tab;
        data = (internal_abi_InterfaceType *)bufio_ErrAdvanceTooFar.data;
        v1 = bufio_ErrAdvanceTooFar.tab;
        if ( !v19 )
        {
          goto LABEL_x942C;
        }

        if ( v19 == io_EOF.tab )
        {
          v84 = bufio_ErrAdvanceTooFar.tab;
          v89 = (internal_abi_InterfaceType *)bufio_ErrAdvanceTooFar.data;
          v21 = runtime_ifaceeq(v19, s->err.data, io_EOF.data);
          v9 = (internal_abi_InterfaceType *)v74;
          v10 = v75;
          v11 = v76;
          v12 = v73;
          v13 = s;
          data = v89;
          v1 = v84;
        }
        else
        {
          v21 = 0;
        }

        if ( v21 )
        {
LABEL_x942C:
          v13->err.tab = v1;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            v1->Inter = data;
            v1->Type = (_ptr_internal_abi_Type)v13->err.data;
          }

          v13->err.data = data;
        }

        v17 = 0;
      }
    }
    else
    {
      v13 = s;
      v14 = s->err.tab;
      v15 = (internal_abi_InterfaceType *)bufio_ErrNegativeAdvance.data;
      v1 = bufio_ErrNegativeAdvance.tab;
      if ( !v14 )
      {
        goto LABEL_x9364;
      }

      if ( v14 == io_EOF.tab )
      {
        v90 = (internal_abi_InterfaceType *)bufio_ErrNegativeAdvance.data;
        v85 = bufio_ErrNegativeAdvance.tab;
        v16 = runtime_ifaceeq(v14, s->err.data, io_EOF.data);
        v9 = (internal_abi_InterfaceType *)v74;
        v10 = v75;
        v11 = v76;
        v12 = v73;
        v13 = s;
        v15 = v90;
        v1 = v85;
      }
      else
      {
        v16 = 0;
      }

      if ( v16 )
      {
LABEL_x9364:
        v13->err.tab = v1;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v1->Inter = v15;
          v1->Type = (_ptr_internal_abi_Type)v13->err.data;
        }

        v13->err.data = v15;
      }

      v17 = 0;
    }

    if ( !v17 )
    {
      return 0;
    }

    v13->token.len = v10;
    v13->token.cap = v11;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v1->Inter = v9;
      v1->Type = (_ptr_internal_abi_Type)v13->token.array;
    }

    v13->token.array = (uint8 *)v9;
    if ( !v9 )
    {
      v4 = v13;

LABEL_x94AC:
      if ( v4->err.tab )
      {
        v4->start = 0;
        v4->end = 0;
        return 0;
      }

      v22 = v4->start;
      if ( v22 > 0 )
      {
        v23 = v4->end;
        len = v4->buf.len;
        if ( len == v23 || v22 > (int)((unsigned int)len >> 1) )
        {
          v25 = v4->buf.cap;
          if ( v25 < v23 )
          {
            runtime_panicSliceAcap();
          }

          if ( v23 < v22 )
          {
            runtime_panicSliceB();
          }

          v26 = v22 & ((int)(v22 - v25) >> 31);
          v1 = (internal_abi_ITab *)&v4->buf.array[v26];
          if ( len <= (int)(v23 - v22) )
          {
            v27 = v4->buf.len;
          }

          if ( v26 )
          {
            taba = (internal_abi_ITab *)v4->buf.array;
            runtime_memmove();
            v4 = s;
          }

          v4->end -= v4->start;
          v4->start = 0;
        }
      }

      v28 = v4->buf.len;
      if ( v28 != v4->end )
      {
        v31 = v4;

LABEL_x9670:
        v38 = 0;
        goto LABEL_x9AB8;
      }

      maxTokenSize = v4->maxTokenSize;
      if ( maxTokenSize > v28 && v28 <= 1073741823 )
      {
        v30 = 2 * v28;
        if ( !(2 * v28) )
        {
          v30 = 4096;
        }

        if ( v30 <= maxTokenSize )
        {
          maxTokenSize = v30;
        }

        newBuf_len = maxTokenSize;
        v71 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, maxTokenSize, maxTokenSize);
        v31 = s;
        v32 = s->buf.cap;
        v33 = s->end;
        if ( v32 < v33 )
        {
          runtime_panicSliceAcap();
        }

        v34 = s->start;
        if ( v33 < v34 )
        {
          v64 = s->start;
          runtime_panicSliceB();
        }

        v35 = &s->buf.array[v34 & ((int)(v34 - v32) >> 31)];
        v36 = newBuf_len;
        v37 = (internal_abi_InterfaceType *)v71;
        if ( v71 != v35 )
        {
          runtime_memmove();
          v31 = s;
          v36 = newBuf_len;
          v37 = (internal_abi_InterfaceType *)v71;
        }

        v31->buf.len = v36;
        v31->buf.cap = v36;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v1->Inter = v37;
          v1->Type = (_ptr_internal_abi_Type)v31->buf.array;
        }

        v31->buf.array = (uint8 *)v37;
        v31->end -= v31->start;
        v31->start = 0;
        goto LABEL_x9670;
      }

      v50 = v4->err.tab;
      v51 = (internal_abi_InterfaceType *)bufio_ErrTooLong.data;
      v52 = bufio_ErrTooLong.tab;
      if ( !v50 )
      {
        goto LABEL_x98C0;
      }

      if ( io_EOF.tab == v50 )
      {
        v88 = (internal_abi_InterfaceType *)bufio_ErrTooLong.data;
        v83 = bufio_ErrTooLong.tab;
        v53 = runtime_ifaceeq(v50, v4->err.data, io_EOF.data);
        v51 = v88;
        v52 = v83;
        v4 = s;
      }
      else
      {
        v53 = 0;
      }

      if ( v53 )
      {
LABEL_x98C0:
        v4->err.tab = v52;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v1->Inter = v51;
          v1->Type = (_ptr_internal_abi_Type)v4->err.data;
        }

        v4->err.data = v51;
      }

      return 0;
    }

    if ( !v13->err.tab || v12 > 0 )
    {
      v13->empties = 0;
      return 1;
    }

    v54 = v13->empties + 1;
    v13->empties = v54;
    if ( v54 <= 100 )
    {
      return 1;
    }

    tabb._type = (internal_abi_Type *)&RTYPE_string;
    tabb.data = &stru_375928.method;
    runtime_gopanic(tabb);
    while ( 1 )
    {
      v31 = v4;
      v38 = v12;

LABEL_x9AB8:
      v61 = v31->end;
      if ( v61 > v31->buf.len )
      {
        v63 = v31->end;
        runtime_panicSliceB();
      }

      loop = v38;
      tabc = (internal_abi_ITab *)v31->r.data;
      x = &v31->buf.array[v61 & ((int)(v61 - v31->buf.cap) >> 31)];
      ((void (*)(void))v31->r.tab->Fun[0])();
      v45 = (internal_abi_InterfaceType *)v75;
      if ( v73 < 0 )
      {
        break;
      }

      v4 = s;
      v62 = s->end;
      if ( v73 > s->buf.len - v62 )
      {
        goto LABEL_x97B4;
      }

      s->end = v73 + v62;
      if ( v74 )
      {
        v43 = s->err.tab;
        if ( !v43
          || (v43 == io_EOF.tab
            ? (v44 = runtime_ifaceeq(v43, s->err.data, io_EOF.data), v45 = (internal_abi_InterfaceType *)v75, v4 = s)
            : (bufio_Scanner *)(v44 = 0),
              v44) )
        {
          v4->err.tab = v74;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            v1->Inter = v45;
            v1->Type = (_ptr_internal_abi_Type)v4->err.data;
          }

          v4->err.data = v45;
        }

        goto LABEL_x9238;
      }

      if ( v73 > 0 )
      {
        s->empties = 0;
        goto LABEL_x9238;
      }

      v12 = loop + 1;
      if ( loop + 1 > 100 )
      {
        v39 = s->err.tab;
        v40 = (internal_abi_InterfaceType *)io_ErrNoProgress.data;
        v41 = io_ErrNoProgress.tab;
        if ( !v39 )
        {
          goto LABEL_x96E8;
        }

        v1 = io_EOF.tab;
        if ( v39 == io_EOF.tab )
        {
          v86 = (internal_abi_InterfaceType *)io_ErrNoProgress.data;
          v81 = io_ErrNoProgress.tab;
          v42 = runtime_ifaceeq(v39, s->err.data, io_EOF.data);
          v4 = s;
          v40 = v86;
          v41 = v81;
        }
        else
        {
          v42 = 0;
        }

        if ( v42 )
        {
LABEL_x96E8:
          v4->err.tab = v41;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            v1->Inter = v40;
            v1->Type = (_ptr_internal_abi_Type)v4->err.data;
          }

          v4->err.data = v40;
        }

        goto LABEL_x9238;
      }
    }

    v4 = s;

LABEL_x97B4:
    v46 = v4->err.tab;
    v47 = (internal_abi_InterfaceType *)bufio_ErrBadReadCount.data;
    v48 = bufio_ErrBadReadCount.tab;
    if ( v46 )
    {
      v1 = io_EOF.tab;
      if ( v46 == io_EOF.tab )
      {
        v87 = (internal_abi_InterfaceType *)bufio_ErrBadReadCount.data;
        v82 = bufio_ErrBadReadCount.tab;
        v49 = runtime_ifaceeq(v46, v4->err.data, io_EOF.data);
        v4 = s;
        v47 = v87;
        v48 = v82;
      }
      else
      {
        v49 = 0;
      }

      if ( !v49 )
      {
        continue;
      }
    }

    v4->err.tab = v48;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v1->Inter = v47;
      v1->Type = (_ptr_internal_abi_Type)v4->err.data;
    }

    v4->err.data = v47;
  }

  v55 = v78;
  if ( bufio_ErrFinalToken.tab == v77 )
  {
    if ( runtime_ifaceeq(v77, v78, bufio_ErrFinalToken.data) )
    {
      v56 = s;
      s->token.len = v75;
      s->token.cap = v76;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v57 = (uint8 *)v74;
        v1->Inter = (_ptr_internal_abi_InterfaceType)v74;
        v1->Type = (_ptr_internal_abi_Type)v56->token.array;
      }
      else
      {
        v57 = (uint8 *)v74;
      }

      v56->token.array = v57;
      v56->done = 1;
      return v57 != nullptr;
    }

    v8 = v77;
    v55 = v78;
  }

  v58 = s;
  v59 = s->err.tab;
  if ( !v59 )
  {
    goto LABEL_x9A64;
  }

  if ( v59 == io_EOF.tab )
  {
    v72 = runtime_ifaceeq(s->err.tab, s->err.data, io_EOF.data);
    v58 = s;
    v55 = v78;
    v60 = v72;
    v8 = v77;
  }
  else
  {
    v60 = 0;
  }

  if ( v60 )
  {
LABEL_x9A64:
    v58->err.tab = v8;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v1->Inter = v55;
      v1->Type = (_ptr_internal_abi_Type)v58->err.data;
    }

    v58->err.data = v55;
  }

  return 0;
}
