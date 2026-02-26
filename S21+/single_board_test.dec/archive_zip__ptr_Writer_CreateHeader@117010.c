// archive/zip.(*Writer).CreateHeader
// local variable allocation has failed, the output may be wrong!
retval_117010 __gostk archive_zip__ptr_Writer_CreateHeader(archive_zip_Writer *w, archive_zip_FileHeader *fh)
{
  void **v2; // r8
  int v3; // r10
  int v4; // r1
  __int32 len; // r2
  uint8 *str; // r1
  __int32 v7; // r2
  unsigned __int64 v8; // kr00_8
  int v9; // r0
  uint16 array_high; // r3
  _BYTE *v11; // r1
  int v12; // r2
  int v13; // r2
  unsigned __int32 oldCap; // r0
  signed __int32 v15; // r1
  int v16; // r2
  char *array; // r7
  archive_zip_FileHeader *v18; // r1
  uint8 *v19; // r0
  archive_zip_header *wall_high; // r1
  archive_zip_FileHeader *v21; // r2
  archive_zip_Writer *v22; // r3
  int count_high; // r4
  int v24; // r4
  int v25; // r0
  archive_zip_fileWriter_0 *v26; // r0
  const char *v27; // r2
  archive_zip_fileWriter_0 *v28; // r4
  _DWORD *v29; // r1
  uint32 *v30; // r0
  archive_zip_fileWriter_0 *v31; // r0
  archive_zip_countWriter_0 *cw; // r2
  archive_zip_countWriter_0 *v33; // r0
  archive_zip_countWriter_0 *v34; // r6
  archive_zip_fileWriter_0 *v35; // r9
  void *v36; // r12
  _ptr_time_Location loc; // r1
  void *ext_high; // r2
  void *v39; // r3
  archive_zip_fileWriter_0 *v40; // r4
  archive_zip_countWriter_0 *v41; // r0
  archive_zip_fileWriter_0 *v42; // r3
  internal_abi_ITab *tab; // r4
  void *data; // r5
  archive_zip_header *v45; // r4
  unsigned int cap; // r5
  unsigned int v47; // r6
  archive_zip_header **v48; // r7
  archive_zip_header **v49; // r1
  int v50; // r2
  unsigned int v51; // r6
  archive_zip_countWriter_0 *v52; // r0
  archive_zip_fileWriter_0 *v53; // r0
  archive_zip_Writer *v54; // r1
  __int32 v55; // r1
  time_Time s; // [sp+4h] [bp-A4h] BYREF
  runtime_slice v57; // [sp+18h] [bp-90h]
  __int16 utf8Valid1; // [sp+29h] [bp-7Fh] OVERLAPPED
  _BYTE v59[4]; // [sp+2Bh] [bp-7Dh] BYREF
  uint8 *v60; // [sp+2Fh] [bp-79h] BYREF
  _BYTE v61[5]; // [sp+33h] [bp-75h] BYREF
  signed __int32 v62; // [sp+38h] [bp-70h]
  signed __int32 v63; // [sp+3Ch] [bp-6Ch]
  uint32 *v64; // [sp+40h] [bp-68h]
  __int64 v65; // [sp+44h] [bp-64h]
  int v66; // [sp+4Ch] [bp-5Ch]
  __int64 v67; // [sp+58h] [bp-50h]
  unsigned __int64 v68; // [sp+60h] [bp-48h]
  archive_zip_fileWriter_0 *v69; // [sp+6Ch] [bp-3Ch]
  archive_zip_header *h; // [sp+70h] [bp-38h]
  archive_zip_fileWriter_0 *fw; // [sp+74h] [bp-34h]
  archive_zip_writeBuf eb; // [sp+78h] [bp-30h]
  char v73[20]; // [sp+84h] [bp-24h] BYREF
  archive_zip_countWriter_0 *v74; // [sp+98h] [bp-10h]
  void *v75; // [sp+9Ch] [bp-Ch]
  uint8 *v76; // [sp+A0h] [bp-8h]
  time_Time *p_Modified; // [sp+A4h] [bp-4h]
  retval_117010 result; // [sp+B4h] [bp+Ch]

  v4 = *(_DWORD *)(v3 + 8);
  s.ext = (int64)archive_zip__ptr_Writer_prepare(w, fh);
  if ( LODWORD(s.ext) )
  {
    result._r0.tab = nullptr;
    result._r0.data = nullptr;
    result._r1 = (error_0)s.ext;
  }
  else
  {
    len = fh->Name.len;
    LODWORD(s.wall) = fh->Name.str;
    HIDWORD(s.wall) = len;
    LOWORD(s.ext) = archive_zip_detectUTF8((string)s.wall);
    str = fh->Comment.str;
    v7 = fh->Comment.len;
    utf8Valid1 = s.ext;
    LOWORD(s.ext) = archive_zip_detectUTF8((string)__PAIR64__(v7, (unsigned int)str));
    if ( fh->NonUTF8 )
    {
      fh->Flags &= ~0x800u;
    }

    else if ( HIBYTE(utf8Valid1) || BYTE1(s.ext) )
    {
      if ( (_BYTE)utf8Valid1 )
      {
        if ( LOBYTE(s.ext) )
        {
          fh->Flags |= 2048u;
        }
      }
    }

    fh->CreatorVersion = fh->CreatorVersion & 0xFF00 | 0x14;
    fh->ReaderVersion = 20;
    p_Modified = &fh->Modified;
    ((void (*)(void))loc_8F0AC)();
    if ( v67 >= 0 )
    {
      v8 = v68;
    }
    else
    {
      v8 = __PAIR64__((unsigned int)(v67 >> 31) >> 31, ((unsigned int)v67 >> 30) & 1 | (2 * (v67 >> 31)))
         + 59453308800LL;
    }

    if ( HIDWORD(v8) != 0 || (_DWORD)v8 != 0 || (v67 & 0x3FFFFFFF) != 0 )
    {
      v9 = ((int (*)(void))loc_8F0AC)();
      ((void (__fastcall *)(int, char *, time_Time *))loc_8F0AC)(v9, v73, &s);
      v57.array = (void *)archive_zip_timeToMsDosTime(s);
      array_high = HIWORD(v57.array);
      fh->ModifiedDate = (uint16)v57.array;
      fh->ModifiedTime = array_high;
      v11 = v59;
      do
      {
        *v11++ = 0;
      }
      while ( (int)v11 <= (int)v61 );

      ((void (*)(void))loc_8F0AC)();
      if ( v65 >= 0 )
      {
        v12 = v66;
      }
      else
      {
        v12 = (((unsigned int)v65 >> 30) & 1 | (2 * (v65 >> 31))) - 676233344;
      }

      qmemcpy(v59, "UT", 2);
      v13 = v12 - 2006054656;
      v59[2] = 5;
      v59[3] = 0;
      LOBYTE(v60) = 1;
      v2 = (void **)&v60;
      eb.array = (uint8 *)&v60 + 1;
      *(_WORD *)((char *)&v60 + 1) = v13;
      HIBYTE(v60) = BYTE2(v13);
      v61[0] = HIBYTE(v13);
      eb.len = 0;
      eb.cap = 0;
      oldCap = fh->Extra.cap;
      v15 = fh->Extra.len;
      v16 = v15 + 9;
      array = (char *)fh->Extra.array;
      if ( oldCap < v15 + 9 )
      {
        v63 = fh->Extra.len;
        v57 = runtime_growslice(array, v15 + 9, oldCap, 9, (internal_abi_Type *)&RTYPE_uint8);
        array = (char *)v57.array;
        v16 = v57.len;
        oldCap = v57.cap;
        v15 = v63;
      }

      v76 = (uint8 *)array;
      v63 = oldCap;
      v62 = v16;
      LODWORD(s.wall) = &array[v15];
      HIDWORD(s.wall) = v59;
      LODWORD(s.ext) = 9;
      runtime_memmove();
      v18 = fh;
      fh->Extra.len = v62;
      fh->Extra.cap = v63;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v19 = v76;
        v60 = v76;
        *(_DWORD *)v61 = v18->Extra.array;
      }
      else
      {
        v19 = v76;
      }

      v18->Extra.array = v19;
    }

    HIDWORD(s.wall) = runtime_newobject((internal_abi_Type *)&RTYPE_archive_zip_header);
    wall_high = (archive_zip_header *)HIDWORD(s.wall);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v21 = fh;
      *v2 = fh;
    }
    else
    {
      v21 = fh;
    }

    h = wall_high;
    wall_high->FileHeader = v21;
    v22 = w;
    count_high = HIDWORD(w->cw->count);
    LODWORD(wall_high->offset) = w->cw->count;
    HIDWORD(wall_high->offset) = count_high;
    v24 = v21->Name.len;
    if ( v24 <= 0 )
    {
      v25 = 0;
    }
    else
    {
      if ( v24 < (unsigned int)(v24 - 1) )
      {
        v55 = v21->Name.len;
        runtime_panicSliceB();
      }

      LODWORD(s.wall) = &v21->Name.str[v24 - 1];
      HIDWORD(s.wall) = "/";
      LODWORD(s.ext) = 1;
      runtime_memequal();
      v25 = BYTE4(s.ext);
      wall_high = h;
      v21 = fh;
      v22 = w;
    }

    if ( v25 )
    {
      v21->Method = 0;
      v21->Flags &= ~8u;
      v21->CompressedSize = 0;
      LODWORD(v21->CompressedSize64) = 0;
      HIDWORD(v21->CompressedSize64) = 0;
      v21->UncompressedSize = 0;
      LODWORD(v21->UncompressedSize64) = 0;
      HIDWORD(v21->UncompressedSize64) = 0;
      v26 = nullptr;
      v27 = "xW-";
      v28 = (archive_zip_fileWriter_0 *)&internal_godebug_stderr;
    }
    else
    {
      v21->Flags |= 8u;
      v64 = (uint32 *)hash_crc32_IEEETable;
      sync__ptr_Once_Do(&hash_crc32_ieeeOnce, (func)&off_323190);
      HIDWORD(s.wall) = runtime_newobject((internal_abi_Type *)&RTYPE_hash_crc32_digest);
      v29 = (_DWORD *)HIDWORD(s.wall);
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v30 = v64;
        *v2 = v64;
      }
      else
      {
        v30 = v64;
      }

      v75 = v29;
      v29[1] = v30;
      HIDWORD(s.wall) = runtime_newobject((internal_abi_Type *)&RTYPE_archive_zip_fileWriter);
      v31 = (archive_zip_fileWriter_0 *)HIDWORD(s.wall);
      cw = w->cw;
      *(_DWORD *)(HIDWORD(s.wall) + 4) = "xW-";
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        *v2 = cw;
      }

      fw = v31;
      v31->zipw.data = cw;
      HIDWORD(s.wall) = runtime_newobject((internal_abi_Type *)&RTYPE_archive_zip_countWriter);
      v33 = (archive_zip_countWriter_0 *)HIDWORD(s.wall);
      *(_DWORD *)HIDWORD(s.wall) = 0;
      LODWORD(v33->count) = 0;
      HIDWORD(v33->count) = 0;
      v33->w.data = nullptr;
      v34 = w->cw;
      v33->w.tab = (internal_abi_ITab *)"xW-";
      v2 = *(void ***)&runtime_writeBarrier.enabled;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier6();
        *v2 = v34;
        v2[1] = v33->w.data;
        v2[2] = v33;
        v35 = fw;
        v2[3] = fw->compCount;
        v36 = v75;
        v2[4] = v75;
        v2[5] = v35->crc32.data;
      }
      else
      {
        v35 = fw;
        v36 = v75;
      }

      v33->w.data = v34;
      v35->compCount = v33;
      v35->crc32.tab = (internal_abi_ITab *)go_itab__ptr_hash_crc32_digest_comma_hash_Hash32;
      v35->crc32.data = v36;
      LODWORD(s.ext) = archive_zip__ptr_Writer_compressor(w, fh->Method);
      if ( !LODWORD(s.ext) )
      {
        result._r0.tab = nullptr;
        result._r0.data = nullptr;
        result._r1 = archive_zip_ErrAlgorithm;
        return result;
      }

      LODWORD(s.ext) = (*(int (__gostk **)(const char *, archive_zip_countWriter_0 *))LODWORD(s.ext))(
                         "xW-",
                         fw->compCount);
      loc = s.loc;
      ext_high = (void *)HIDWORD(s.ext);
      v39 = v57.array;
      v40 = fw;
      fw->comp.tab = (internal_abi_ITab *)s.ext;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = ext_high;
        v2[1] = v40->comp.data;
      }

      v40->comp.data = ext_high;
      if ( loc )
      {
        result._r0.tab = nullptr;
        result._r0.data = nullptr;
        result._r1 = (error_0)__PAIR64__((unsigned int)v39, (unsigned int)loc);
        return result;
      }

      HIDWORD(s.wall) = runtime_newobject((internal_abi_Type *)&RTYPE_archive_zip_countWriter);
      v41 = (archive_zip_countWriter_0 *)HIDWORD(s.wall);
      *(_DWORD *)HIDWORD(s.wall) = 0;
      LODWORD(v41->count) = 0;
      HIDWORD(v41->count) = 0;
      v41->w.data = nullptr;
      v42 = fw;
      tab = fw->comp.tab;
      data = fw->comp.data;
      if ( tab )
      {
        v76 = (uint8 *)fw->comp.data;
        v74 = v41;
        LODWORD(s.ext) = runtime_typeAssert(&archive_zip__typeAssert_5, tab->Type);
        tab = (internal_abi_ITab *)s.ext;
        v41 = v74;
        v42 = fw;
        data = v76;
      }

      v41->w.tab = tab;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier6();
        *v2 = data;
        v2[1] = v41->w.data;
        v2[2] = v41;
        v2[3] = v42->rawCount;
        v45 = h;
        v2[4] = h;
        v2[5] = v42->header;
      }
      else
      {
        v45 = h;
      }

      v41->w.data = data;
      v42->rawCount = v41;
      v42->header = v45;
      wall_high = v45;
      v22 = w;
      v26 = fw;
      v27 = "xW-";
      v28 = fw;
    }

    v69 = v28;
    *(_DWORD *)&v61[1] = v27;
    fw = v26;
    cap = v22->dir.cap;
    v47 = v22->dir.len + 1;
    v48 = v22->dir.array;
    if ( cap < v47 )
    {
      v57 = runtime_growslice(v22->dir.array, v47, cap, 1, (internal_abi_Type *)&RTYPE__ptr_archive_zip_header);
      v49 = (archive_zip_header **)v57.array;
      v50 = v57.len;
      v22 = w;
      w->dir.cap = v57.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = v49;
        v2[1] = v22->dir.array;
      }

      v22->dir.array = v49;
      v47 = v50;
      v48 = v49;
      wall_high = h;
    }

    v22->dir.len = v47;
    v51 = v47 - 1;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = wall_high;
      v2[1] = v48[v51];
    }

    v48[v51] = wall_high;
    v52 = v22->cw;
    LODWORD(s.wall) = "xW-";
    HIDWORD(s.wall) = v52;
    *(error_0 *)((char *)&s.ext + 4) = archive_zip_writeHeader((io_Writer_0)s.wall, wall_high);
    if ( HIDWORD(s.ext) )
    {
      result._r0.tab = nullptr;
      result._r0.data = nullptr;
      result._r1 = *(error_0 *)((char *)&s.ext + 4);
    }
    else
    {
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v53 = fw;
        *v2 = fw;
        v54 = w;
        v2[1] = w->last;
      }
      else
      {
        v53 = fw;
        v54 = w;
      }

      v54->last = v53;
      result._r0.tab = *(internal_abi_ITab **)&v61[1];
      result._r0.data = v69;
      result._r1 = 0;
    }
  }

  return result;
}
