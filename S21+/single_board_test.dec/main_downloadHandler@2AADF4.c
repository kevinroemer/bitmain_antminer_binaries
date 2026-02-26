// main.downloadHandler
void __gostk main_downloadHandler(net_http_ResponseWriter_0 w, net_http_Request_0 *r)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  net_url_URL *URL; // r4
  unsigned int len; // r1
  uint8 *str; // r4
  string v8; // kr00_8
  string v9; // kr08_8
  _DWORD *v10; // r0
  string *v11; // r2
  string v12; // kr10_8
  _1_string *p__1_string; // r0
  uint8 *v14; // r1
  _DWORD *v15; // r0
  string *v16; // r2
  internal_abi_ITab *tab; // r2
  bufio_Writer *data; // r1
  bufio_Writer *p_bufio_Writer; // r0
  uint8 *v20; // r2
  void *v21; // r3
  archive_zip_countWriter *p_archive_zip_countWriter; // r2
  bufio_Writer *v23; // r0
  char v24; // r0
  int (__gostk *v25)(_DWORD); // r0
  string v26; // kr18_8
  _1_string *v27; // r0
  uint8 *v28; // r1
  _DWORD *v29; // r0
  string *v30; // r1
  string buf; // [sp+4h] [bp-B4h]
  string bufa; // [sp+4h] [bp-B4h]
  string bufb; // [sp+4h] [bp-B4h]
  string bufc; // [sp+4h] [bp-B4h]
  string bufd; // [sp+4h] [bp-B4h]
  string a0a; // [sp+8h] [bp-B0h]
  _BYTE a0[20]; // [sp+8h] [bp-B0h]
  string *a0b; // [sp+8h] [bp-B0h]
  string a0_4; // [sp+Ch] [bp-ACh]
  string a0_4a; // [sp+Ch] [bp-ACh]
  _slice_interface__0 a0_4b; // [sp+Ch] [bp-ACh]
  string a0_4c; // [sp+Ch] [bp-ACh]
  _slice_interface__0 a0_4d; // [sp+Ch] [bp-ACh]
  string a0_4e; // [sp+Ch] [bp-ACh]
  string a1; // [sp+10h] [bp-A8h]
  string name; // [sp+18h] [bp-A0h]
  string namea; // [sp+18h] [bp-A0h]
  bufio_Writer *v48; // [sp+3Ch] [bp-7Ch]
  runtime_hmap *v49; // [sp+54h] [bp-64h]
  runtime_hmap *h; // [sp+58h] [bp-60h]
  _DWORD v51[2]; // [sp+5Ch] [bp-5Ch] BYREF
  _DWORD v52[10]; // [sp+64h] [bp-54h] BYREF
  void (*fn)(string, io_fs_FileInfo_0, error_0, error_0 *); // [sp+8Ch] [bp-2Ch] BYREF
  string v54; // [sp+90h] [bp-28h]
  _DWORD *v55; // [sp+98h] [bp-20h]
  const internal_abi_Type *v56; // [sp+9Ch] [bp-1Ch] BYREF
  void *v57; // [sp+A0h] [bp-18h]
  runtime_hmap *v58; // [sp+A4h] [bp-14h]
  uint8 *v59; // [sp+A8h] [bp-10h]
  string *v60; // [sp+ACh] [bp-Ch]
  string s; // [sp+B0h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  s.len = 0;
  URL = r->URL;
  len = URL->Path.len;
  str = URL->Path.str;
  if ( len < 10 )
  {
    runtime_panicSliceB();
  }

  a0a.str = (uint8 *)"/mnt/card/log/";
  a0a.len = 14;
  a1.str = &str[((int)(10 - len) >> 31) & 0xA];
  a1.len = len - 10;
  v8 = runtime_concatstring2(nullptr, a0a, a1);
  *(retval_F25FC *)&a0[4] = os_Stat(v8);
  if ( *(_DWORD *)&a0[12] )
  {
    a0_4e.str = (uint8 *)"File or directory not found";
    a0_4e.len = 27;
    net_http_Error(w, a0_4e, 404);
  }
  else
  {
    if ( (*(unsigned __int8 (__gostk **)(_DWORD))(*(_DWORD *)&a0[4] + 12))(*(_DWORD *)&a0[8]) )
    {
      a0_4 = internal_filepathlite_Base(v8);
      v9 = runtime_concatstring2(nullptr, a0_4, (string)(*(unsigned int *)"\xB3\x8A0" | 0x400000000LL));
      h = (runtime_hmap *)((int (__gostk *)(void *))w.tab->Fun[0])(w.data);
      buf.str = (uint8 *)"Content-Type";
      buf.len = 12;
      a0_4a = net_textproto_CanonicalMIMEHeaderKey(buf);
      s.str = a0_4a.str;
      a0b = (string *)runtime_newobject((internal_abi_Type *)&RTYPE__1_string);
      v60 = a0b;
      a0b->len = 15;
      a0b->str = (uint8 *)"application/zip";
      v10 = runtime_mapassign_faststr(
              (internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader,
              h,
              (string)__PAIR64__(a0_4a.len, (unsigned int)s.str));
      v10[1] = 1;
      v10[2] = 1;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v11 = v60;
        *v2 = v60;
        v2[1] = *v10;
      }
      else
      {
        v11 = v60;
      }

      *v10 = v11;
      v49 = (runtime_hmap *)((int (__gostk *)(void *))w.tab->Fun[0])(w.data);
      v56 = &RTYPE_string;
      v57 = runtime_convTstring(v9);
      bufa.str = (uint8 *)"attachment; filename=%s";
      bufa.len = 23;
      a0_4b.array = (interface__0 *)&v56;
      *(_QWORD *)&a0_4b.len = 4294967297LL;
      name = fmt_Sprintf(bufa, a0_4b);
      bufb.str = (uint8 *)"Content-Disposition";
      bufb.len = 19;
      v12 = net_textproto_CanonicalMIMEHeaderKey(bufb);
      s.str = v12.str;
      p__1_string = (_1_string *)runtime_newobject((internal_abi_Type *)&RTYPE__1_string);
      (*p__1_string)[0].len = name.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v14 = name.str;
        *v2 = name.str;
      }
      else
      {
        v14 = name.str;
      }

      v60 = (string *)p__1_string;
      (*p__1_string)[0].str = v14;
      v15 = runtime_mapassign_faststr(
              (internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader,
              v49,
              (string)__PAIR64__(v12.len, (unsigned int)s.str));
      v15[1] = 1;
      v15[2] = 1;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v16 = v60;
        *v2 = v60;
        v2[1] = *v15;
      }
      else
      {
        v16 = v60;
      }

      *v15 = v16;
      tab = w.tab;
      if ( w.tab )
      {
        tab = runtime_typeAssert(&main__typeAssert_0, w.tab->Type);
      }

      if ( tab == &go_itab__ptr_bufio_Writer_comma_io_Writer )
      {
        data = (bufio_Writer *)w.data;
      }
      else
      {
        data = nullptr;
      }

      s.str = (uint8 *)tab;
      if ( tab == &go_itab__ptr_bufio_Writer_comma_io_Writer && data->buf.len >= 4096 )
      {
        p_bufio_Writer = data;
      }
      else
      {
        v59 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 4096, 4096);
        p_bufio_Writer = (bufio_Writer *)runtime_newobject((internal_abi_Type *)&RTYPE_bufio_Writer);
        p_bufio_Writer->buf.len = 4096;
        p_bufio_Writer->buf.cap = 4096;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v20 = v59;
          *v2 = v59;
          v21 = w.data;
          v2[1] = w.data;
        }
        else
        {
          v20 = v59;
          v21 = w.data;
        }

        p_bufio_Writer->buf.array = v20;
        p_bufio_Writer->wr.tab = s.str;
        p_bufio_Writer->wr.data = v21;
      }

      v48 = p_bufio_Writer;
      ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECA8)(0, v52);
      p_archive_zip_countWriter = (archive_zip_countWriter *)runtime_newobject((internal_abi_Type *)&RTYPE_archive_zip_countWriter);
      LODWORD(p_archive_zip_countWriter->count) = 0;
      HIDWORD(p_archive_zip_countWriter->count) = 0;
      p_archive_zip_countWriter->w.tab = (void *)&go_itab__ptr_bufio_Writer_comma_io_Writer;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v23 = v48;
        *v2 = v48;
        v2[1] = p_archive_zip_countWriter->w.data;
      }
      else
      {
        v23 = v48;
      }

      p_archive_zip_countWriter->w.data = v23;
      v52[0] = p_archive_zip_countWriter;
      v51[0] = main_downloadHandler_deferwrap1;
      v51[1] = v52;
      s.len = (__int32)v51;
      fn = (void (*)(string, io_fs_FileInfo_0, error_0, error_0 *))main_downloadHandler_func1;
      v54 = v8;
      v55 = v52;
      if ( path_filepath_Walk(v8, &fn).tab )
      {
        a0_4c.str = (uint8 *)"Failed to create zip";
        a0_4c.len = 20;
        net_http_Error(w, a0_4c, 500);
        (*(void (**)(void))s.len)();
        return;
      }

      v24 = 1;
    }
    else
    {
      *(_DWORD *)a0 = ((int (__gostk *)(void *))w.tab->Fun[0])(w.data);
      v25 = *(int (__gostk **)(_DWORD))(*(_DWORD *)&a0[4] + 24);
      v58 = *(runtime_hmap **)a0;
      *(_DWORD *)a0 = v25(*(_DWORD *)&a0[8]);
      v56 = &RTYPE_string;
      v57 = runtime_convTstring(*(string *)a0);
      bufc.str = (uint8 *)"attachment; filename=%s";
      bufc.len = 23;
      a0_4d.array = (interface__0 *)&v56;
      *(_QWORD *)&a0_4d.len = 4294967297LL;
      namea = fmt_Sprintf(bufc, a0_4d);
      bufd.str = (uint8 *)"Content-Disposition";
      bufd.len = 19;
      v26 = net_textproto_CanonicalMIMEHeaderKey(bufd);
      s.str = v26.str;
      v27 = (_1_string *)runtime_newobject((internal_abi_Type *)&RTYPE__1_string);
      (*v27)[0].len = namea.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v28 = namea.str;
        *v2 = namea.str;
      }
      else
      {
        v28 = namea.str;
      }

      v60 = (string *)v27;
      (*v27)[0].str = v28;
      v29 = runtime_mapassign_faststr(
              (internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader,
              v58,
              (string)__PAIR64__(v26.len, (unsigned int)s.str));
      v29[1] = 1;
      v29[2] = 1;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v30 = v60;
        *v2 = v60;
        v2[1] = *v29;
      }
      else
      {
        v30 = v60;
      }

      *v29 = v30;
      net_http_ServeFile(w, r, v8);
      v24 = 0;
    }

    if ( (v24 & 1) != 0 )
    {
      (*(void (**)(void))s.len)();
    }
  }
}
