// mime/multipart.(*Writer).CreatePart
retval_24C0DC __gostk mime_multipart__ptr_Writer_CreatePart(
        mime_multipart_Writer_0 *w,
        net_textproto_MIMEHeader_0 header)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  mime_multipart_part_0 *lastpart; // r1
  mime_multipart_part_0 *v6; // r1
  int count; // r1
  signed __int32 v8; // r0
  string *v9; // r1
  unsigned int v10; // r2
  unsigned int v11; // r0
  uint8 *v12; // r4
  __int32 v13; // r3
  unsigned int v14; // r5
  signed __int32 i; // r0
  int v16; // r1
  int v17; // r0
  int v18; // r2
  mime_multipart_part *p_mime_multipart_part; // r0
  internal_abi_ITab *v20; // r1
  mime_multipart_Writer *v21; // r2
  void *data; // r2
  uint8 *v23; // r2
  io_Writer_0 typ; // [sp+4h] [bp-B4h]
  slices_pdqsortOrdered_go_shape_string_::_param10 typa; // [sp+4h] [bp-B4h]
  io_Writer_0 typb; // [sp+4h] [bp-B4h]
  io_Writer_0 typc; // [sp+4h] [bp-B4h]
  bytes_Buffer *len; // [sp+8h] [bp-B0h]
  void *formata; // [sp+Ch] [bp-ACh]
  string format; // [sp+Ch] [bp-ACh]
  void *formatb; // [sp+Ch] [bp-ACh]
  string formatc; // [sp+Ch] [bp-ACh]
  void *formatd; // [sp+Ch] [bp-ACh]
  void *formate; // [sp+Ch] [bp-ACh]
  string formatf; // [sp+Ch] [bp-ACh]
  __int128 a; // [sp+14h] [bp-A4h] BYREF
  error_0 err; // [sp+28h] [bp-90h]
  unsigned int v38; // [sp+30h] [bp-88h]
  signed __int32 keys_len; // [sp+34h] [bp-84h]
  int oldCap; // [sp+38h] [bp-80h]
  __int32 v41; // [sp+3Ch] [bp-7Ch]
  __int32 v42; // [sp+40h] [bp-78h]
  int v43; // [sp+44h] [bp-74h]
  int v44; // [sp+48h] [bp-70h]
  signed __int32 v45; // [sp+4Ch] [bp-6Ch]
  uint8 *v_str; // [sp+50h] [bp-68h]
  string *v47; // [sp+54h] [bp-64h]
  string val; // [sp+58h] [bp-60h]
  int v49; // [sp+60h] [bp-58h]
  string *v50; // [sp+64h] [bp-54h]
  void *oldPtr; // [sp+68h] [bp-50h]
  _DWORD v52[4]; // [sp+6Ch] [bp-4Ch] BYREF
  runtime_hiter it; // [sp+7Ch] [bp-3Ch] BYREF
  const internal_abi_Type *v54; // [sp+ACh] [bp-Ch] BYREF
  void *v55; // [sp+B0h] [bp-8h]
  bytes_Buffer *v56; // [sp+B4h] [bp-4h]
  retval_24C0DC result; // [sp+C4h] [bp+Ch]

  v4 = *(_DWORD *)(v3 + 8);
  lastpart = w->lastpart;
  if ( lastpart && (lastpart->closed = 1, lastpart->we.tab) )
  {
    result._r0.tab = nullptr;
    result._r0.data = nullptr;
    result._r1 = lastpart->we;
  }
  else
  {
    len = (bytes_Buffer *)runtime_newobject((internal_abi_Type *)&RTYPE_bytes_Buffer);
    v6 = w->lastpart;
    v56 = len;
    v54 = nullptr;
    v55 = nullptr;
    if ( v6 )
    {
      formata = runtime_convTstring(w->boundary);
      v54 = &RTYPE_string;
      v55 = formata;
      typ.tab = (internal_abi_ITab *)"xW-";
      typ.data = v56;
      format.str = (uint8 *)"\r\n--%s\r\n";
      format.len = 8;
    }
    else
    {
      formatb = runtime_convTstring(w->boundary);
      v54 = &RTYPE_string;
      v55 = formatb;
      typ.tab = (internal_abi_ITab *)"xW-";
      typ.data = v56;
      format.str = (uint8 *)"--%s\r\n";
      format.len = 6;
    }

    LODWORD(a) = &v54;
    *(_QWORD *)((char *)&a + 4) = 4294967297LL;
    fmt_Fprintf(typ, format, (_slice_interface__0)a);
    if ( header )
    {
      count = header->count;
    }
    else
    {
      count = 0;
    }

    oldCap = count;
    oldPtr = runtime_makeslice((internal_abi_Type *)&RTYPE_string, 0, count);
    ((void (__fastcall *)(_DWORD, runtime_hiter *))loc_8ECA0)(0, &it);
    runtime_mapiterinit((internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader, (runtime_hmap *)header, &it);
    v8 = 0;
    v9 = (string *)oldPtr;
    v10 = oldCap;
    while ( it.key )
    {
      v11 = v8 + 1;
      v12 = *(uint8 **)it.key;
      v13 = *((_DWORD *)it.key + 1);
      if ( v10 < v11 )
      {
        v42 = *((_DWORD *)it.key + 1);
        *(runtime_slice *)((char *)&a + 4) = runtime_growslice(v9, v11, v10, 1, (internal_abi_Type *)&RTYPE_string);
        v11 = DWORD2(a);
        v9 = (string *)DWORD1(a);
        v10 = HIDWORD(a);
        v13 = v42;
      }

      keys_len = v11;
      oldCap = v10;
      v14 = v11 - 1;
      v9[v11 - 1].len = v13;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = v12;
        v2[1] = v9[v14].str;
      }

      v47 = v9;
      v9[v14].str = v12;
      runtime_mapiternext(&it);
      v8 = keys_len;
      v9 = v47;
      v10 = oldCap;
    }

    v50 = v9;
    keys_len = v8;
    typa.array = (go_shape_string *)slices__dict_pdqsortOrdered_string_;
    *(_QWORD *)&typa.len = __PAIR64__(v8, (unsigned int)v9);
    slices_pdqsortOrdered_go_shape_string_(typa, v10, 0, v8);
    for ( i = 0; i < keys_len; i = v45 + 1 )
    {
      v45 = i;
      val.str = v50[i].str;
      v41 = v50[i].len;
      LODWORD(a) = runtime_mapaccess1_faststr(
                     (internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader,
                     (runtime_hmap *)header,
                     v50[i]);
      v16 = *(_DWORD *)a;
      v49 = *(_DWORD *)a;
      v17 = *(_DWORD *)(a + 4);
      v44 = v17;
      v18 = 0;
      while ( v18 < v17 )
      {
        v43 = v18;
        v_str = *(uint8 **)(v16 + 8 * v18);
        v38 = *(_DWORD *)(v16 + 8 * v18 + 4);
        ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECC0)(0, v52);
        formatd = runtime_convTstring((string)__PAIR64__(v41, (unsigned int)val.str));
        v52[0] = &RTYPE_string;
        v52[1] = formatd;
        formate = runtime_convTstring((string)__PAIR64__(v38, (unsigned int)v_str));
        v52[2] = &RTYPE_string;
        v52[3] = formate;
        typc.tab = (internal_abi_ITab *)"xW-";
        typc.data = v56;
        formatf.str = (uint8 *)"%s: %s\r\n";
        formatf.len = 8;
        LODWORD(a) = v52;
        *(_QWORD *)((char *)&a + 4) = 8589934594LL;
        fmt_Fprintf(typc, formatf, (_slice_interface__0)a);
        v18 = v43 + 1;
        v17 = v44;
        v16 = v49;
      }
    }

    typb.tab = (internal_abi_ITab *)"xW-";
    typb.data = v56;
    memset(&a, 0, 12);
    fmt_Fprintf(typb, (string)(*(unsigned int *)"\x03\x89" | 0x200000000LL), (_slice_interface__0)a);
    formatc.str = (uint8 *)go_itab__ptr_bytes_Buffer_comma_io_Reader;
    formatc.len = (__int32)v56;
    memset(&a, 0, 12);
    err = io_copyBuffer(w->w, (io_Reader_0)formatc, (_slice_uint8)a).err;
    if ( err.tab )
    {
      result._r0.tab = nullptr;
      result._r0.data = nullptr;
      result._r1 = err;
    }
    else
    {
      p_mime_multipart_part = (mime_multipart_part *)runtime_newobject((internal_abi_Type *)&RTYPE_mime_multipart_part);
      v20 = nullptr;
      p_mime_multipart_part->we.tab = nullptr;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        data = p_mime_multipart_part->we.data;
        runtime_gcWriteBarrier5();
        *v2 = v23;
        v21 = (mime_multipart_Writer *)w;
        v2[1] = (uint8 *)w;
        v2[2] = (uint8 *)p_mime_multipart_part->mw;
        v2[3] = (uint8 *)p_mime_multipart_part;
        v2[4] = (uint8 *)w->lastpart;
      }
      else
      {
        v21 = (mime_multipart_Writer *)w;
      }

      p_mime_multipart_part->we.data = nullptr;
      p_mime_multipart_part->mw = v21;
      v21->lastpart = p_mime_multipart_part;
      result._r0.tab = (internal_abi_ITab *)"xW-";
      result._r0.data = p_mime_multipart_part;
      result._r1.tab = v20;
      result._r1.data = nullptr;
    }
  }

  return result;
}
