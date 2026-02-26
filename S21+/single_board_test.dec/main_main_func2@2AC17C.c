// main.main.func2
void __gostk main_main_func2()
{
  uint8 **v0; // r8
  int v1; // r10
  int v2; // r1
  int v3; // r2
  int v4; // r3
  bytes_Buffer *p_bytes_Buffer; // r0
  uint8 *array; // r2
  void *v7; // r2
  unsigned int v8; // r1
  main_fInfo *v9; // r2
  unsigned int i; // r3
  string v11; // kr00_8
  unsigned __int64 v12; // kr08_8
  main_fInfo *v13; // r3
  int v14; // r0
  unsigned int v15; // r2
  unsigned int v16; // r4
  unsigned int v17; // r3
  int len; // r0
  char *v19; // r2
  int cap; // r1
  int v21; // r5
  main_fInfo *v22; // r0
  int v23; // r1
  unsigned int v24; // r2
  unsigned int v25; // r3
  string dir; // [sp+4h] [bp-138h]
  string dira; // [sp+4h] [bp-138h]
  string dirb; // [sp+4h] [bp-138h]
  _slice_uint8 dirc; // [sp+4h] [bp-138h]
  string dird; // [sp+4h] [bp-138h]
  string dire; // [sp+4h] [bp-138h]
  retval_2A7FD4 dir_4; // [sp+8h] [bp-134h]
  int dir_4a; // [sp+8h] [bp-134h]
  retval_2AA458 format; // [sp+Ch] [bp-130h]
  void *formatb; // [sp+Ch] [bp-130h]
  string formatc; // [sp+Ch] [bp-130h]
  _slice_interface__0 formatd; // [sp+Ch] [bp-130h]
  _slice_string formate; // [sp+Ch] [bp-130h]
  retval_F25FC formata; // [sp+Ch] [bp-130h]
  _slice_interface__0 formatf; // [sp+Ch] [bp-130h]
  void *format_4; // [sp+10h] [bp-12Ch]
  _slice_interface__0 a; // [sp+14h] [bp-128h]
  os_exec_Cmd_0 *a_4; // [sp+18h] [bp-124h]
  _slice_interface__0 a_4a; // [sp+18h] [bp-124h]
  int used; // [sp+30h] [bp-10Ch]
  unsigned __int64 fIs_len; // [sp+40h] [bp-FCh]
  signed __int32 fIs_lena; // [sp+40h] [bp-FCh]
  unsigned __int64 deleteSize_low4; // [sp+48h] [bp-F4h]
  int v49; // [sp+58h] [bp-E4h]
  int newLen; // [sp+5Ch] [bp-E0h]
  double v51; // [sp+60h] [bp-DCh]
  double v52; // [sp+68h] [bp-D4h]
  main_fInfo *oldPtr; // [sp+7Ch] [bp-C0h]
  _DWORD v54[2]; // [sp+80h] [bp-BCh] BYREF
  main_fInfo fI; // [sp+88h] [bp-B4h] BYREF
  bufio_Scanner s; // [sp+ACh] [bp-90h] BYREF
  _DWORD v57[2]; // [sp+ECh] [bp-50h] BYREF
  _DWORD v58[4]; // [sp+F4h] [bp-48h] BYREF
  char v59[20]; // [sp+104h] [bp-38h] BYREF
  _DWORD v60[6]; // [sp+118h] [bp-24h] BYREF
  main_fInfo *v61; // [sp+130h] [bp-Ch]
  char *v62; // [sp+134h] [bp-8h]
  char *v63; // [sp+138h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  dir.str = (uint8 *)"/mnt/card/";
  dir.len = 10;
  format = main_SdCardSize(dir);
  if ( !format._r2.tab )
  {
    used = format._r1;
    ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECC0)(0, v58);
    v52 = (double)v4;
    v51 = (double)v3 / (double)v4;
    formatb = runtime_convT64(*(uint64 *)&v51);
    v58[0] = &RTYPE_float64;
    v58[1] = formatb;
    v58[2] = &RTYPE_float64;
    v58[3] = &dbl_3758F0;
    dira.str = (uint8 *)"xW-";
    dira.len = (__int32)os_Stdout;
    formatc.str = (uint8 *)"Used Percent[%.2f], limit[%.2f]";
    formatc.len = 31;
    a.array = (interface__0 *)v58;
    *(_QWORD *)&a.len = 8589934594LL;
    fmt_Fprintf((io_Writer_0)dira, formatc, a);
    if ( v51 >= 0.7 )
    {
      v57[0] = &RTYPE_string;
      v57[1] = &sStartToDeleteU;
      dirb.str = (uint8 *)"xW-";
      dirb.len = (__int32)os_Stdout;
      formatd.array = (interface__0 *)v57;
      *(_QWORD *)&formatd.len = 4294967297LL;
      fmt_Fprintln((io_Writer_0)dirb, formatd);
      ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECB8)(0, v60);
      v60[1] = 14;
      v60[0] = "/mnt/card/log/";
      v60[3] = 5;
      v60[2] = "-name";
      v60[5] = 5;
      v60[4] = "*.log";
      formate.array = (string *)v60;
      *(_QWORD *)&formate.len = 12884901891LL;
      a_4 = os_exec_Command((string)(*(unsigned int *)"\xBB\x8A0" | 0x400000000LL), formate);
      dir_4 = os_exec__ptr_Cmd_Output(a_4);
      if ( !dir_4._r1.tab )
      {
        p_bytes_Buffer = (bytes_Buffer *)runtime_newobject((internal_abi_Type *)&RTYPE_bytes_Buffer);
        p_bytes_Buffer->buf.len = dir_4._r0.len;
        p_bytes_Buffer->buf.cap = dir_4._r0.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          array = dir_4._r0.array;
          *v0 = dir_4._r0.array;
        }
        else
        {
          array = dir_4._r0.array;
        }

        p_bytes_Buffer->buf.array = array;
        ((void (__fastcall *)(_DWORD, bufio_Scanner *, bytes_Buffer *))loc_8EC90)(0, &s, p_bytes_Buffer);
        s.r.tab = (internal_abi_ITab *)go_itab__ptr_bytes_Buffer_comma_io_Reader;
        s.r.data = v7;
        s.split = (bufio_SplitFunc)&off_323144;
        s.maxTokenSize = 65536;
        v8 = 0;
        v9 = nullptr;
        for ( i = 0; ; i = v12 )
        {
          oldPtr = v9;
          fIs_len = __PAIR64__(v8, i);
          if ( !bufio__ptr_Scanner_Scan(&s) )
          {
            break;
          }

          v11 = runtime_slicebytetostring(nullptr, s.token.array, s.token.len);
          formata = os_Stat(v11);
          if ( formata._r1.tab )
          {
            v12 = fIs_len;
            v13 = oldPtr;
          }
          else
          {
            ((void (__gostk *)(void *))formata._r0.tab[1].Inter)(formata._r0.data);
            ((void (*)(void))loc_8F0AC)();
            dir_4a = ((int (__gostk *)(void *))formata._r0.tab[1].Fun[0])(formata._r0.data);
            v14 = ((int (__fastcall *)(_DWORD, main_fInfo *, internal_abi_ITab *, int))loc_8ECAC)(
                    0,
                    &fI,
                    formata._r0.tab,
                    dir_4a);
            fI.name = v11;
            v16 = v15;
            ((void (__fastcall *)(int, char *, time_Time *))loc_8F0AC)(v14, v59, &fI.modTime);
            fI.size = __PAIR64__(v16, v17);
            if ( HIDWORD(fIs_len) < (unsigned int)(fIs_len + 1) )
            {
              a_4a = (_slice_interface__0)runtime_growslice(
                                            oldPtr,
                                            (int)fIs_len + 1,
                                            SHIDWORD(fIs_len),
                                            1,
                                            (internal_abi_Type *)&RTYPE_main_fInfo);
              v19 = (char *)a_4a.array;
              len = a_4a.len;
              cap = a_4a.cap;
            }
            else
            {
              len = fIs_len + 1;
              v19 = (char *)oldPtr;
              cap = HIDWORD(fIs_len);
            }

            fIs_lena = len;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              v63 = v19;
              v49 = cap;
              v62 = &v19[36 * len - 36];
              runtime_wbMove((internal_abi_Type *)&RTYPE_main_fInfo, v62, &fI);
              cap = v49;
            }

            v21 = cap;
            ((void (*)(void))loc_8F08C)();
            v12 = __PAIR64__(v21, fIs_lena);
          }

          v8 = HIDWORD(v12);
          v9 = v13;
        }

        dirc.array = (uint8 *)oldPtr;
        *(_QWORD *)&dirc.len = fIs_len;
        format_4 = runtime_convTslice(dirc);
        dird.str = (uint8 *)go_itab_main_fIList_comma_sort_Interface;
        dird.len = (__int32)format_4;
        sort_Sort((sort_Interface_0)dird);
        v22 = oldPtr;
        v23 = fIs_len;
        v24 = 0;
        v25 = 0;
        while ( v23 > 0 )
        {
          newLen = v23;
          deleteSize_low4 = __PAIR64__(v24, v25);
          v61 = v22;
          ((void (*)(void))loc_8F08C)();
          os_Remove(fI.name);
          if ( (double)(int)(used - (__int64)(deleteSize_low4 + fI.size) / 1024) / v52 < 0.5 )
          {
            v54[0] = &RTYPE_string;
            v54[1] = &sDeleteUselessL;
            dire.str = (uint8 *)"xW-";
            dire.len = (__int32)os_Stdout;
            formatf.array = (interface__0 *)v54;
            *(_QWORD *)&formatf.len = 4294967297LL;
            fmt_Fprintln((io_Writer_0)dire, formatf);
            return;
          }

          v23 = newLen - 1;
          v24 = (deleteSize_low4 + fI.size) >> 32;
          v25 = deleteSize_low4 + LODWORD(fI.size);
          v22 = v61 + 1;
        }
      }
    }
  }
}
