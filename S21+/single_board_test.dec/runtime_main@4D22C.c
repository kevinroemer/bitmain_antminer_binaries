// runtime.main
void __gostk runtime_main()
{
  chan_bool **v0; // r8
  int v1; // r10
  int v2; // r1
  int v3; // r1
  _ptr_runtime_initTask *array; // r1
  signed __int32 len; // r2
  signed __int32 v6; // r3
  chan_bool *p_chan_bool; // r1
  runtime_moduledata_0 *i; // r0
  _ptr_runtime_initTask *v9; // r1
  signed __int32 v10; // r2
  signed __int32 v11; // r3
  string s; // [sp+4h] [bp-40h]
  string sa; // [sp+4h] [bp-40h]
  string sb; // [sp+4h] [bp-40h]
  string sc; // [sp+4h] [bp-40h]
  string sd; // [sp+4h] [bp-40h]
  string se; // [sp+4h] [bp-40h]
  string sf; // [sp+4h] [bp-40h]
  string sg; // [sp+4h] [bp-40h]
  string sh; // [sp+4h] [bp-40h]
  char v21; // [sp+16h] [bp-2Eh] BYREF
  char v22; // [sp+17h] [bp-2Dh]
  signed __int32 v23; // [sp+18h] [bp-2Ch]
  signed __int32 v24; // [sp+1Ch] [bp-28h]
  runtime_moduledata_0 *m; // [sp+20h] [bp-24h]
  signed __int32 v26; // [sp+28h] [bp-1Ch]
  _ptr_runtime_initTask *v27; // [sp+2Ch] [bp-18h]
  _ptr_runtime_initTask *v28; // [sp+30h] [bp-14h]
  runtime_m_0 *mp; // [sp+34h] [bp-10h]
  _DWORD v30[2]; // [sp+38h] [bp-Ch] BYREF
  void (**v31)(void); // [sp+40h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v31 = nullptr;
  v22 = 0;
  mp = *(runtime_m_0 **)(v1 + 24);
  mp->g0->racectx = 0;
  runtime_maxstacksize = 250000000;
  runtime_maxstackceiling = 500000000;
  runtime_mainStarted = 1;
  s.str = (uint8 *)off_323670;
  runtime_systemstack();
  ++*(_DWORD *)(*(_DWORD *)(v1 + 24) + 348);
  *(_DWORD *)(*(_DWORD *)(v1 + 24) + 212) = v1;
  *(_DWORD *)(v1 + 136) = *(_DWORD *)(v1 + 24);
  if ( mp != &runtime_m0 )
  {
    goto LABEL_x6C4;
  }

  runtime_nanotime1();
  runtime_runtimeInitTime = (int64)s;
  if ( s.len == 0 && off_323670 == nullptr )
  {
LABEL_x6B0:
    sg.str = (uint8 *)"nanotime returning zero";
    sg.len = 23;
    runtime_throw(sg);

LABEL_x6C4:
    sh.str = (uint8 *)"runtime.main not on m0";
    sh.len = 22;
    runtime_throw(sh);
    runtime_deferreturn();
    return;
  }

  if ( runtime_debug.inittrace )
  {
    v3 = *(_DWORD *)(v1 + 88);
    LODWORD(runtime_inittrace.id) = *(_DWORD *)(v1 + 84);
    HIDWORD(runtime_inittrace.id) = v3;
    runtime_inittrace.active = 1;
  }

  array = runtime_runtime_inittasks.array;
  v28 = runtime_runtime_inittasks.array;
  len = runtime_runtime_inittasks.len;
  v24 = runtime_runtime_inittasks.len;
  v6 = 0;
  while ( v6 < len )
  {
    v26 = v6;
    runtime_doInit1(array[v6]);
    v6 = v26 + 1;
    array = v28;
    len = v24;
  }

  v21 = 1;
  v30[0] = runtime_main_func2;
  v30[1] = &v21;
  v31 = (void (**)(void))v30;
  v22 = 1;
  runtime_gcenable();
  p_chan_bool = (chan_bool *)runtime_makechan((internal_abi_ChanType *)&RTYPE_chan_bool, 0);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = p_chan_bool;
    v0[1] = (chan_bool *)runtime_main_init_done;
  }

  runtime_main_init_done = (chan_bool_0)p_chan_bool;
  if ( !runtime_iscgo )
  {
    goto LABEL_x490;
  }

  if ( !cgo_pthread_key_created )
  {
LABEL_x69C:
    sf.str = (uint8 *)"_cgo_pthread_key_created missing";
    sf.len = 32;
    runtime_throw(sf);
    goto LABEL_x6B0;
  }

  if ( !cgo_thread_start )
  {
LABEL_x688:
    se.str = (uint8 *)"_cgo_thread_start missing";
    se.len = 25;
    runtime_throw(se);
    goto LABEL_x69C;
  }

  if ( !runtime__cgo_setenv )
  {
LABEL_x674:
    sd.str = (uint8 *)"_cgo_setenv missing";
    sd.len = 19;
    runtime_throw(sd);
    goto LABEL_x688;
  }

  if ( !runtime__cgo_unsetenv )
  {
LABEL_x660:
    sc.str = (uint8 *)"_cgo_unsetenv missing";
    sc.len = 21;
    runtime_throw(sc);
    goto LABEL_x674;
  }

  if ( !cgo_notify_runtime_init_done )
  {
LABEL_x64C:
    sb.str = (uint8 *)"_cgo_notify_runtime_init_done missing";
    sb.len = 37;
    runtime_throw(sb);
    goto LABEL_x660;
  }

  if ( !runtime_set_crosscall2 )
  {
    sa.str = (uint8 *)"set_crosscall2 missing";
    sa.len = 22;
    runtime_throw(sa);
    goto LABEL_x64C;
  }

  (*runtime_set_crosscall2)();
  runtime_startTemplateThread();
  runtime_cgocall(cgo_notify_runtime_init_done, nullptr);

LABEL_x490:
  for ( i = &runtime_firstmoduledata; i; i = i->next )
  {
    m = i;
    v9 = i->inittasks.array;
    v27 = v9;
    v10 = i->inittasks.len;
    v23 = v10;
    v11 = 0;
    while ( v11 < v10 )
    {
      v26 = v11;
      runtime_doInit1(v9[v11]);
      v11 = v26 + 1;
      i = m;
      v9 = v27;
      v10 = v23;
    }
  }

  runtime_inittrace.active = 0;
  runtime_closechan((runtime_hchan_0 *)runtime_main_init_done);
  v21 = 0;
  runtime_unlockOSThread();
  if ( !runtime_isarchive && !runtime_islibrary )
  {
    main_main();
  }

  v22 = 0;
  (*v31)();
}
