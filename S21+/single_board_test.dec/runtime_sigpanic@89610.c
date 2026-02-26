// runtime.sigpanic
void __gostk __noreturn runtime_sigpanic()
{
  int v0; // r10
  int v1; // r1
  int v2; // r0
  unsigned int v3; // r1
  void *tab; // r0
  int v5; // r0
  void *Type; // r0
  void *v7; // r0
  int v8; // r1
  unsigned int v9; // r0
  int v10; // r11
  runtime_heapArena *v11; // r1
  runtime_mspan_0 *v12; // r1
  void *v13; // r0
  string err; // [sp+4h] [bp-2Ch]
  string erra; // [sp+4h] [bp-2Ch]
  string errb; // [sp+4h] [bp-2Ch]
  string errc; // [sp+4h] [bp-2Ch]
  string errd; // [sp+4h] [bp-2Ch]
  string erre; // [sp+4h] [bp-2Ch]
  string errf; // [sp+4h] [bp-2Ch]
  string errg; // [sp+4h] [bp-2Ch]
  string errh; // [sp+4h] [bp-2Ch]
  string erri; // [sp+4h] [bp-2Ch]
  string errj; // [sp+4h] [bp-2Ch]
  string errk; // [sp+4h] [bp-2Ch]
  string errl; // [sp+4h] [bp-2Ch]
  string errm; // [sp+4h] [bp-2Ch]
  string errn; // [sp+4h] [bp-2Ch]
  string erro; // [sp+4h] [bp-2Ch]
  void *v30; // [sp+Ch] [bp-24h]
  void *v31; // [sp+Ch] [bp-24h]
  void *v32; // [sp+Ch] [bp-24h]
  unsigned int v33; // [sp+10h] [bp-20h]
  uintptr v34; // [sp+14h] [bp-1Ch]
  uintptr v35; // [sp+18h] [bp-18h]
  unsigned int v36; // [sp+1Ch] [bp-14h]
  runtime_errorAddressString runtime_erroraddressstring; // 0:^24.12 BYREF
  runtime_errorAddressString runtime_erroraddressstringa; // 0:^24.12 BYREF

  v1 = *(_DWORD *)(v0 + 8);
  if ( runtime_canpanic() )
  {
    v2 = v0;
    v3 = *(_DWORD *)(v0 + 140);
    if ( v3 == 7 )
    {
      if ( *(_DWORD *)(v0 + 156) != 2 || *(_DWORD *)(v0 + 160) >= 4096u )
      {
        if ( *(_BYTE *)(v0 + 109) )
        {
          v35 = *(_DWORD *)(v0 + 160);
          err.str = (uint8 *)"invalid memory address or nil pointer dereference";
          err.len = 49;
          runtime_panicCheck2(err);
          runtime_erroraddressstring.msg.str = (uint8 *)"invalid memory address or nil pointer dereference";
          runtime_erroraddressstring.msg.len = 49;
          runtime_erroraddressstring.addr = v35;
          v30 = runtime_convT((internal_abi_Type *)&RTYPE_runtime_errorAddressString, &runtime_erroraddressstring);
          erra.str = (uint8 *)&RTYPE_runtime_errorAddressString;
          erra.len = (__int32)v30;
          runtime_gopanic((interface__0)erra);
        }

        v36 = *(_DWORD *)(v2 + 160);
        runtime_printlock();
        errb.str = (uint8 *)"unexpected fault address ";
        errb.len = 25;
        runtime_printstring(errb);
        runtime_printhex(v36);
        runtime_printnl();
        runtime_printunlock();
        errc.str = (uint8 *)"fault";
        errc.len = 5;
        runtime_throw(errc);
      }

      errd.str = (uint8 *)"invalid memory address or nil pointer dereference";
      errd.len = 49;
      runtime_panicCheck2(errd);
      tab = runtime_memoryError.tab;
      if ( runtime_memoryError.tab )
      {
        tab = runtime_memoryError.tab->Type;
      }

      runtime_gopanic((interface__0)__PAIR64__((unsigned int)runtime_memoryError.data, (unsigned int)tab));
    }

    if ( v3 == 8 )
    {
      v5 = *(_DWORD *)(v2 + 156);
      if ( v5 != 1 )
      {
        if ( v5 != 2 )
        {
          erre.str = (uint8 *)"floating point error";
          erre.len = 20;
          runtime_panicCheck2(erre);
          Type = runtime_floatError.tab;
          if ( runtime_floatError.tab )
          {
            Type = runtime_floatError.tab->Type;
          }

          runtime_gopanic((interface__0)__PAIR64__((unsigned int)runtime_floatError.data, (unsigned int)Type));
        }

        errf.str = (uint8 *)"integer overflow";
        errf.len = 16;
        runtime_panicCheck2(errf);
        v7 = runtime_overflowError.tab;
        if ( runtime_overflowError.tab )
        {
          v7 = runtime_overflowError.tab->Type;
        }

        runtime_gopanic((interface__0)__PAIR64__((unsigned int)runtime_overflowError.data, (unsigned int)v7));
      }

      runtime_panicdivide();
    }

    if ( v3 == 11 )
    {
      v8 = *(_DWORD *)(v2 + 156);
      if ( v8 )
      {
        goto LABEL_x9990;
      }

      while ( *(_DWORD *)(v2 + 160) < 4096u )
      {
LABEL_x9954:
        errl.str = (uint8 *)"invalid memory address or nil pointer dereference";
        errl.len = 49;
        runtime_panicCheck2(errl);
        v13 = runtime_memoryError.tab;
        if ( runtime_memoryError.tab )
        {
          v13 = runtime_memoryError.tab->Type;
        }

        runtime_gopanic((interface__0)__PAIR64__((unsigned int)runtime_memoryError.data, (unsigned int)v13));

LABEL_x9990:
        if ( v8 != 1 && v8 != 2 )
        {
          break;
        }
      }

      if ( !*(_BYTE *)(v2 + 109) )
      {
        v9 = *(_DWORD *)(v2 + 160);
        v10 = *(char *)runtime_mheap_.arenas[0];
        v11 = (*runtime_mheap_.arenas[0])[v9 >> 22];
        if ( v11 )
        {
          v12 = v11->spans[(v9 >> 13) & 0x1FF];
        }
        else
        {
          v12 = nullptr;
        }

        v33 = v9;
        if ( v12 && v12->isUserArenaChunk )
        {
          goto LABEL_x98B4;
        }

        runtime_printlock();
        errg.str = (uint8 *)"unexpected fault address ";
        errg.len = 25;
        runtime_printstring(errg);
        runtime_printhex(v33);
        runtime_printnl();
        runtime_printunlock();
        while ( 1 )
        {
          errh.str = (uint8 *)"fault";
          errh.len = 5;
          runtime_throw(errh);

LABEL_x98B4:
          runtime_printlock();
          erri.str = (uint8 *)"accessed data from freed user arena ";
          erri.len = 36;
          runtime_printstring(erri);
          runtime_printhex(v33);
          runtime_printnl();
          runtime_printunlock();
        }
      }

      v34 = *(_DWORD *)(v2 + 160);
      errj.str = (uint8 *)"invalid memory address or nil pointer dereference";
      errj.len = 49;
      runtime_panicCheck2(errj);
      runtime_erroraddressstringa.msg.str = (uint8 *)"invalid memory address or nil pointer dereference";
      runtime_erroraddressstringa.msg.len = 49;
      runtime_erroraddressstringa.addr = v34;
      v31 = runtime_convT((internal_abi_Type *)&RTYPE_runtime_errorAddressString, &runtime_erroraddressstringa);
      errk.str = (uint8 *)&RTYPE_runtime_errorAddressString;
      errk.len = (__int32)v31;
      runtime_gopanic((interface__0)errk);
      goto LABEL_x9954;
    }

    if ( v3 >= 65 )
    {
      errm.str = (uint8 *)"unexpected signal value";
      errm.len = 23;
      runtime_throw(errm);
    }

    v32 = runtime_convTstring(runtime_sigtable[v3].name);
    errn.str = (uint8 *)&RTYPE_runtime_errorString;
    errn.len = (__int32)v32;
    runtime_gopanic((interface__0)errn);
  }

  erro.str = (uint8 *)"unexpected signal during runtime execution";
  erro.len = 42;
  runtime_throw(erro);
}
