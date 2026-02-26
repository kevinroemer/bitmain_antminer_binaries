// os.(*File).readdir
// local variable allocation has failed, the output may be wrong!
retval_EC760 __gostk os__ptr_File_readdir(os_File_0 *f, int n, int mode)
{
  int v3; // r10
  int v4; // r1
  int state; // r11
  sync_atomic_Pointer_os_dirInfo__1 *p_dirinfo; // r8
  sync_Mutex *p_mu; // r0
  int v8; // r11
  int state_low; // r11
  os_dirInfo *v10; // r0
  os_dirInfo *v11; // r3
  int v12; // r3
  bool v13; // cc
  int v14; // r11
  _DWORD *p_array; // r4
  unsigned __int32 v16; // r2
  unsigned __int32 nbuf; // r1
  unsigned __int32 bufp; // r5
  int v19; // r0
  bool v20; // zf
  uint64 v21; // kr08_8
  uint64 v22; // kr10_8
  int v23; // r4
  uint8 *v24; // r6
  int i; // r0
  int v26; // r1
  bool v27; // cc
  int v28; // r3
  unsigned int v29; // r3
  os_file_0 *file; // r2
  int v31; // r4
  _DWORD *p_tab; // r5
  char *v33; // r3
  void *v34; // r4
  io_fs_FileInfo_0 r0; // kr18_8
  int v36; // r4
  _DWORD *array; // r5
  char *v38; // r3
  void *v39; // r4
  signed __int32 v40; // r1
  _DWORD *p_str; // r2
  uint8 *str; // r3
  __int32 v43; // r4
  signed __int32 v44; // r5
  os_dirInfo *v45; // r0
  _ptr__slice_uint8 v46; // r1
  void *v47; // r1
  io_fs_PathError *p_io_fs_PathError; // r0
  uint8 *v49; // r1
  void *v50; // r2
  signed __int32 v51; // r0
  _slice_uint8 typ; // [sp+4h] [bp-80h]
  _slice_uint8 typa; // [sp+4h] [bp-80h]
  _slice_uint8 typb; // [sp+4h] [bp-80h]
  sync_Mutex *m; // [sp+8h] [bp-7Ch]
  sync_Mutex *mb; // [sp+8h] [bp-7Ch]
  interface__0 ma; // [sp+8h] [bp-7Ch]
  interface__0 mc; // [sp+8h] [bp-7Ch]
  retval_F2664 a1; // [sp+Ch] [bp-78h]
  retval_ED53C a1_4; // [sp+10h] [bp-74h]
  retval_ED4C0 a1_4a; // [sp+10h] [bp-74h]
  retval_ED53C a1_4b; // [sp+10h] [bp-74h]
  string a1_4d; // [sp+10h] [bp-74h]
  string a1_4c; // [sp+10h] [bp-74h]
  retval_E9D18 a1_8; // [sp+14h] [bp-70h]
  retval_F1334 a2; // [sp+18h] [bp-6Ch]
  runtime_slice a2a; // [sp+18h] [bp-6Ch]
  runtime_slice a2b; // [sp+18h] [bp-6Ch]
  runtime_slice a2c; // [sp+18h] [bp-6Ch]
  error_0 v70; // [sp+20h] [bp-64h]
  unsigned int v71; // [sp+2Ch] [bp-58h]
  int info_tab; // [sp+30h] [bp-54h]
  internal_abi_ITab *de_tab; // [sp+44h] [bp-40h]
  int v74; // [sp+48h] [bp-3Ch]
  unsigned int v75; // [sp+4Ch] [bp-38h]
  __int32 len; // [sp+50h] [bp-34h]
  __int32 v77; // [sp+50h] [bp-34h]
  int n_0; // [sp+54h] [bp-30h]
  int n_0a; // [sp+54h] [bp-30h]
  void *data; // [sp+68h] [bp-1Ch]
  os_dirInfo *da; // [sp+6Ch] [bp-18h]
  os_dirInfo *d; // [sp+6Ch] [bp-18h]
  _slice_uint8 buf; // [sp+70h] [bp-14h] BYREF
  string parent; // [sp+7Ch] [bp-8h]
  retval_EC760 names; // [sp+94h] [bp+10h] OVERLAPPED BYREF

  v4 = *(_DWORD *)(v3 + 8);
  parent.len = 0;
  memset(&names, 0, 36);
  state = f->file->pfd.fdmu.state;
  p_dirinfo = &f->file->dirinfo;
  sync_atomic_LoadPointer();
  p_mu = m;
  if ( !m )
  {
    mb = (sync_Mutex *)runtime_newobject((internal_abi_Type *)&RTYPE_os_dirInfo);
    v8 = f->file->pfd.fdmu.state;
    da = (os_dirInfo *)mb;
    sync_atomic_StorePointer(&f->file->dirinfo.v, mb);
    p_mu = &da->mu;
  }

  d = (os_dirInfo *)p_mu;
  state_low = SLOBYTE(p_mu->state);
  sync__ptr_Mutex_Lock(p_mu);
  buf.len = (signed __int32)os__ptr_File_readdir_deferwrap1;
  v10 = d;
  buf.cap = (signed __int32)d;
  parent.len = (__int32)&buf.len;
  if ( !d->buf )
  {
    ma = sync__ptr_Pool_Get(&os_dirBufPool);
    if ( ma._type != &RTYPE__ptr__slice_uint8 )
    {
      runtime_panicdottypeE(
        ma._type,
        (internal_abi_Type *)&RTYPE__ptr__slice_uint8,
        (internal_abi_Type *)&RTYPE_interface_);
    }

    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      p_dirinfo->v = ma.data;
      v11 = d;
      p_dirinfo[1].v = d->buf;
    }
    else
    {
      v11 = d;
    }

    v11->buf = (_ptr__slice_uint8)ma.data;
    v10 = v11;
  }

  v12 = n;
  if ( !n )
  {
    v12 = -1;
  }

  while ( 1 )
  {
    v13 = v12 <= 0;
    if ( !v12 )
    {
      goto LABEL_xD110;
    }

    n_0 = v12;
    if ( v10->nbuf > v10->bufp )
    {
      goto LABEL_xC950;
    }

    v10->bufp = 0;
    v14 = f->file->pfd.fdmu.state;
    a1_8 = internal_poll__ptr_FD_ReadDirent(&f->file->pfd, *v10->buf);
    d->nbuf = a1_8._r0;
    if ( a1_8._r1.tab )
    {
      break;
    }

    if ( d->nbuf <= 0 )
    {
      mc._type = (internal_abi_Type *)&RTYPE__ptr__slice_uint8;
      mc.data = d->buf;
      sync__ptr_Pool_Put(&os_dirBufPool, mc);
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v46 = d->buf;
        runtime_gcWriteBarrier1();
        p_dirinfo->v = v47;
        v13 = n_0 <= 0;
      }
      else
      {
        v13 = n_0 <= 0;
        v45 = d;
      }

      v45->buf = nullptr;
      goto LABEL_xD110;
    }

    v10 = d;

LABEL_xC950:
    p_array = &v10->buf->array;
    v16 = p_array[2];
    nbuf = v10->nbuf;
    if ( v16 < nbuf )
    {
      runtime_panicSliceAcap();
    }

    bufp = v10->bufp;
    if ( nbuf < bufp )
    {
      v51 = v10->bufp;
      runtime_panicSliceB();
    }

    v75 = v16 - bufp;
    v74 = nbuf - bufp;
    buf.array = (uint8 *)((bufp & ((int)(bufp - v16) >> 31)) + *p_array);
    typ.array = buf.array;
    typ.len = nbuf - bufp;
    typ.cap = v16 - bufp;
    a1_4 = os_direntReclen(typ);
    if ( !a1_4._r1 )
    {
      v13 = n_0 <= 0;
      goto LABEL_xD110;
    }

    if ( HIDWORD(a1_4._r0) > v74 >> 31 || HIDWORD(a1_4._r0) == v74 >> 31 && LODWORD(a1_4._r0) > v74 )
    {
      v13 = n_0 <= 0;
      goto LABEL_xD110;
    }

    if ( HIDWORD(a1_4._r0) )
    {
      runtime_panicExtendSliceAcapU();
    }

    if ( LODWORD(a1_4._r0) > v75 )
    {
      runtime_panicSliceAcapU();
    }

    info_tab = a1_4._r0;
    d->bufp += LODWORD(a1_4._r0);
    typa.array = buf.array;
    *(_QWORD *)&typa.len = __PAIR64__(v75, a1_4._r0);
    a1_4a = os_direntIno(typa);
    if ( !a1_4a._r1 )
    {
      v13 = n_0 <= 0;
      goto LABEL_xD110;
    }

    if ( HIDWORD(a1_4a._r0) == 0 && LODWORD(a1_4a._r0) == 0 )
    {
      v19 = n_0;
      goto LABEL_xC8C0;
    }

    typb.array = buf.array;
    *(_QWORD *)&typb.len = __PAIR64__(v75, info_tab);
    a1_4b = os_direntReclen(typb);
    v20 = !a1_4b._r1;
    if ( a1_4b._r1 )
    {
      v21 = a1_4b._r0 - 19;
      v20 = !a1_4b._r1;
    }
    else
    {
      v21 = 0;
    }

    if ( v20 )
    {
      v13 = n_0 <= 0;
      goto LABEL_xD110;
    }

    v22 = v21 + 19;
    if ( HIDWORD(v22) > info_tab >> 31 || (unsigned int)v22 > info_tab && HIDWORD(v22) == info_tab >> 31 )
    {
      v13 = n_0 <= 0;

LABEL_xD110:
      if ( v13 || names.names.len + names.dirents.len + names.infos.len )
      {
        names.err.tab = nullptr;
        names.err.data = nullptr;
        (*(void (**)(void))parent.len)();
      }
      else
      {
        memset(&names, 0, 36);
        names.err = io_EOF;
        (*(void (**)(void))parent.len)();
      }

      return names;
    }

    if ( HIDWORD(v22) )
    {
      runtime_panicExtendSliceAcapU();
    }

    if ( (unsigned int)v22 > v75 )
    {
      runtime_panicSliceAcapU();
    }

    if ( (unsigned int)v22 < 19 )
    {
      runtime_panicSliceBU();
    }

    v23 = ((int)(19 - v75) >> 31) & 0x13;
    v24 = &buf.array[v23];
    p_dirinfo = (sync_atomic_Pointer_os_dirInfo__1 *)v21;
    for ( i = 0; i < (int)v21; ++i )
    {
      if ( !v24[i] )
      {
        goto LABEL_xCB34;
      }
    }

    i = v21;

LABEL_xCB34:
    if ( i == 1 )
    {
      p_dirinfo = (sync_atomic_Pointer_os_dirInfo__1 *)buf.array[v23];
      if ( p_dirinfo == (sync_atomic_Pointer_os_dirInfo__1 *)46 )
      {
LABEL_xCB70:
        v19 = n_0;
        goto LABEL_xC8C0;
      }
    }

    if ( i == 2 )
    {
      if ( buf.array[v23] == 46 )
      {
        if ( v24[1] == 46 )
        {
          goto LABEL_xCB70;
        }

        v26 = n_0;
        v27 = n_0 <= 0;
      }
      else
      {
        v26 = n_0;
        v27 = n_0 <= 0;
      }
    }
    else
    {
      v26 = n_0;
      v27 = n_0 <= 0;
    }

    if ( !v27 )
    {
      --v26;
    }

    n_0a = v26;
    if ( mode )
    {
      if ( mode == 1 )
      {
        if ( (unsigned int)info_tab <= 18 )
        {
          v28 = -1;

LABEL_xCC50:
          v71 = v28;
          file = f->file;
          parent.str = f->file->name.str;
          len = file->name.len;
          a1_4d = runtime_slicebytetostring(nullptr, v24, i);
          a2 = os_newUnixDirent((string)__PAIR64__(len, (unsigned int)parent.str), a1_4d, v71);
          de_tab = a2._r0.tab;
          data = a2._r0.data;
          if ( os_underlyingErrorIs(a2._r1, os_ErrNotExist) )
          {
            v19 = n_0a;
            goto LABEL_xC8C0;
          }

          if ( a2._r1.tab )
          {
            memset(&names, 0, 12);
            memset(&names.infos, 0, sizeof(names.infos));
            names.err = a2._r1;
            (*(void (**)(void))parent.len)();
            return names;
          }

          v31 = names.dirents.len + 1;
          p_tab = &names.dirents.array->tab;
          if ( names.dirents.cap < (unsigned int)(names.dirents.len + 1) )
          {
            a2a = runtime_growslice(
                    names.dirents.array,
                    names.dirents.len + 1,
                    names.dirents.cap,
                    1,
                    (internal_abi_Type *)&RTYPE_io_fs_DirEntry);
            p_tab = a2a.array;
            v31 = a2a.len;
            names.dirents.cap = a2a.cap;
            names.dirents.array = (io_fs_DirEntry_0 *)a2a.array;
          }

          names.dirents.len = v31;
          p_tab[2 * v31 - 2] = de_tab;
          v33 = (char *)&p_tab[2 * v31 - 2];
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            v34 = data;
            p_dirinfo->v = data;
            p_dirinfo[1].v = *(void **)(v33 + 4);
          }
          else
          {
            v34 = data;
          }

          *((_DWORD *)v33 + 1) = v34;
          goto LABEL_xCFA4;
        }

        v29 = buf.array[18];
        if ( v29 > 4 )
        {
          if ( v29 > 8 )
          {
            if ( v29 == 10 )
            {
              v28 = 134217728;
              goto LABEL_xCC50;
            }

            if ( v29 == 12 )
            {
              v28 = 16777216;
              goto LABEL_xCC50;
            }
          }
          else
          {
            if ( v29 == 6 )
            {
              v28 = 67108864;
              goto LABEL_xCC50;
            }

            if ( v29 == 8 )
            {
              v28 = 0;
              goto LABEL_xCC50;
            }
          }
        }
        else
        {
          switch ( v29 )
          {
            case 1u:
              v28 = 33554432;
              goto LABEL_xCC50;

            case 2u:
              v28 = 69206016;
              goto LABEL_xCC50;

            case 4u:
              v28 = -2147483648;
              goto LABEL_xCC50;
          }
        }

        v28 = -1;
        goto LABEL_xCC50;
      }

      v70 = (error_0)runtime_concatstring3(
                       nullptr,
                       f->file->name,
                       (string)(*(unsigned int *)asc_ECFE4 | 0x100000000LL),
                       (string)__PAIR64__(i, (unsigned int)v24));
      a1 = (*os_lstat)((string)v70);
      r0 = a1._r0;
      if ( os_underlyingErrorIs(a1._r1, os_ErrNotExist) )
      {
        v19 = n_0a;
        goto LABEL_xC8C0;
      }

      if ( a1._r1.tab )
      {
        memset(&names, 0, 24);
        names.err = a1._r1;
        (*(void (**)(void))parent.len)();
        return names;
      }

      v36 = names.infos.len + 1;
      array = &names.infos.array->tab;
      if ( names.infos.cap < (unsigned int)(names.infos.len + 1) )
      {
        a2b = runtime_growslice(
                names.infos.array,
                names.infos.len + 1,
                names.infos.cap,
                1,
                (internal_abi_Type *)&RTYPE_io_fs_FileInfo);
        array = a2b.array;
        v36 = a2b.len;
        names.infos.cap = a2b.cap;
        names.infos.array = (io_fs_FileInfo_0 *)a2b.array;
      }

      names.infos.len = v36;
      array[2 * v36 - 2] = r0.tab;
      v38 = (char *)&array[2 * v36 - 2];
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v39 = r0.data;
        p_dirinfo->v = r0.data;
        p_dirinfo[1].v = *(void **)(v38 + 4);
      }
      else
      {
        v39 = r0.data;
      }

      *((_DWORD *)v38 + 1) = v39;
    }
    else
    {
      a1_4c = runtime_slicebytetostring(nullptr, v24, i);
      v40 = names.names.len + 1;
      p_str = &names.names.array->str;
      v43 = a1_4c.len;
      str = a1_4c.str;
      if ( names.names.cap < (unsigned int)(names.names.len + 1) )
      {
        v77 = a1_4c.len;
        parent.str = a1_4c.str;
        a2c = runtime_growslice(
                names.names.array,
                names.names.len + 1,
                names.names.cap,
                1,
                (internal_abi_Type *)&RTYPE_string);
        p_str = a2c.array;
        v40 = a2c.len;
        names.names.cap = a2c.cap;
        names.names.array = (string *)a2c.array;
        str = parent.str;
        v43 = v77;
      }

      names.names.len = v40;
      v44 = v40 - 1;
      p_str[2 * v40 - 1] = v43;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        p_dirinfo->v = str;
        p_dirinfo[1].v = (void *)p_str[2 * v44];
      }

      p_str[2 * v44] = str;
    }

LABEL_xCFA4:
    v19 = n_0a;

LABEL_xC8C0:
    v12 = v19;
    v10 = d;
  }

  p_io_fs_PathError = (io_fs_PathError *)runtime_newobject((internal_abi_Type *)&RTYPE_io_fs_PathError);
  p_io_fs_PathError->Op.len = 10;
  p_io_fs_PathError->Op.str = (uint8 *)"readdirent";
  v49 = f->file->name.str;
  p_io_fs_PathError->Path.len = f->file->name.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    p_dirinfo->v = v49;
    v50 = a1_8._r1.data;
    p_dirinfo[1].v = a1_8._r1.data;
  }
  else
  {
    v50 = a1_8._r1.data;
  }

  p_io_fs_PathError->Path.str = v49;
  p_io_fs_PathError->Err.tab = a1_8._r1.tab;
  p_io_fs_PathError->Err.data = v50;
  names.err.tab = (internal_abi_ITab *)"`]-";
  names.err.data = p_io_fs_PathError;
  (*(void (**)(void))parent.len)();
  return names;
}
