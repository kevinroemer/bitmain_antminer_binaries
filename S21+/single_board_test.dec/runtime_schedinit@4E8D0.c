// runtime.schedinit
void __gostk runtime_schedinit()
{
  string **v0; // r8
  int v1; // r10
  int v2; // r1
  runtime_moduledata_0 *i; // r0
  int j; // r0
  _runtime_item_runtime_stackpoolItem_runtime____20_uint8_ *v5; // r2
  int k; // r0
  int m; // r0
  char *v8; // r1
  int v9; // r11
  int v10; // r11
  signed __int32 v11; // r0
  int v12; // r1
  string *v13; // r0
  _DWORD *v14; // r2
  string *v15; // r0
  _DWORD *v16; // r2
  int32 r0; // r0
  string *v18; // r0
  string *v19; // r0
  string *array; // r3
  uint8 *str; // r3
  int v22; // r2
  string *v23; // r2
  uint8 *v24; // r3
  string *v25; // r3
  signed __int32 v26; // r1
  string *v27; // r1
  int len; // r2
  signed __int32 v29; // r0
  uint8 *v30; // r1
  string *v31; // r1
  string GodebugEarly; // [sp+4h] [bp-44h]
  string v33; // [sp+4h] [bp-44h]
  string v34; // [sp+4h] [bp-44h]
  char *id_4a; // [sp+Ch] [bp-3Ch]
  retval_6B570 id_4; // [sp+Ch] [bp-3Ch]
  int64 id_4b; // [sp+Ch] [bp-3Ch]
  runtime_slice v38; // [sp+18h] [bp-30h]
  unsigned __int8 v39; // [sp+2Bh] [bp-1Dh]
  int32 procs; // [sp+2Ch] [bp-1Ch]
  signed __int32 v41; // [sp+30h] [bp-18h]
  int v42; // [sp+34h] [bp-14h]
  runtime_moduledata_0 *v43; // [sp+38h] [bp-10h]
  int32 v44; // [sp+3Ch] [bp-Ch]
  int32 v45; // [sp+3Ch] [bp-Ch]
  _DWORD *v46; // [sp+40h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  runtime_allocmLock.readRank = 19;
  runtime_execLock.readRank = 20;
  runtime_traceLockInit();
  runtime_sched.maxmcount = 10000;
  internal_runtime_atomic_Storeuintptr();
  runtime__ptr_ticksType_init(&runtime_ticks);
  for ( i = &runtime_firstmoduledata; i; i = v43->next )
  {
    v43 = i;
    runtime_moduledataverify1(i);
  }

  for ( j = 0; j < 4; ++j )
  {
    v5 = &runtime_stackpool[j];
    v5->item.span.first = nullptr;
    v5->item.span.last = nullptr;
  }

  for ( k = 0; k < 19; ++k )
  {
    runtime_stackLarge.free[k].first = nullptr;
    runtime_stackLarge.free[k].last = nullptr;
  }

  runtime_mallocinit();
  GodebugEarly = runtime_getGodebugEarly();
  internal_cpu_DebugOptions = 1;
  internal_cpu_Initialize(GodebugEarly);
  runtime_armHasVFPv4 = internal_cpu_ARM.HasVFPv4;
  runtime_randinit();
  for ( m = 0; m < 4; m = v42 + 1 )
  {
    v42 = m;
    runtime_hashkey[m] = runtime_bootstrapRand();
  }

  runtime_mcommoninit(*(runtime_m_0 **)(v1 + 24), -1);
  runtime_modulesinit();
  runtime_typelinksinit();
  runtime_itabsinit();
  runtime_stkobjinit();
  v8 = *(char **)(v1 + 24);
  v9 = *v8;
  id_4a = v8 + 72;
  runtime_rtsigprocmask();
  v10 = **(char **)(v1 + 24);
  BYTE4(id_4._r0) = ((int (__gostk *)(int, _DWORD, char *))loc_8F0C4)(2, 0, id_4a);
  runtime_goargs();
  runtime_goenvs_unix();
  if ( !runtime_secureMode )
  {
    goto LABEL_xAB4;
  }

  v11 = 0;
  v12 = 0;
  while ( 1 )
  {
    array = runtime_envs.array;
    if ( v11 >= runtime_envs.len )
    {
      break;
    }

    str = runtime_envs.array[v11].str;
    if ( runtime_envs.array[v11].len >= 12 )
    {
      v41 = v11;
      v39 = v12;
      runtime_memequal();
      v12 = v39;
      v22 = BYTE4(id_4._r0);
      v11 = v41;
    }
    else
    {
      v22 = 0;
    }

    if ( v22 )
    {
      if ( (unsigned int)v11 >= runtime_envs.len )
      {
        runtime_panicIndex();
      }

      v23 = runtime_envs.array;
      runtime_envs.array[v11].len = 16;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v24 = v23[v11].str;
        runtime_gcWriteBarrier1();
        *v0 = v25;
      }

      v23[v11].str = (uint8 *)"GOTRACEBACK=none";
      v12 = 1;
    }

LABEL_xD64:
    ++v11;
  }

  if ( !v12 )
  {
    v26 = runtime_envs.len + 1;
    if ( runtime_envs.cap < (unsigned int)(runtime_envs.len + 1) )
    {
      v38 = runtime_growslice(
              runtime_envs.array,
              runtime_envs.len + 1,
              runtime_envs.cap,
              1,
              (internal_abi_Type *)&RTYPE_string);
      v27 = (string *)v38.array;
      len = v38.len;
      runtime_envs.cap = v38.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v0 = v27;
        v0[1] = runtime_envs.array;
      }

      runtime_envs.array = v27;
      array = v27;
      v26 = len;
    }

    runtime_envs.len = v26;
    v29 = v26 - 1;
    array[v26 - 1].len = 16;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v30 = array[v29].str;
      runtime_gcWriteBarrier1();
      *v0 = v31;
    }

    array[v29].str = (uint8 *)"GOTRACEBACK=none";
  }

LABEL_xAB4:
  runtime_checkfds();
  runtime_parsedebugvars();
  runtime_gcinit();
  runtime_gcrash.stack = runtime_stackalloc(16384u);
  runtime_gcrash.stackguard0 = runtime_gcrash.stack.lo + 1000;
  runtime_gcrash.stackguard1 = runtime_gcrash.stack.lo + 1000;
  if ( runtime_disableMemoryProfiling )
  {
    runtime_MemProfileRate = 0;
  }

  if ( runtime_debug.profstackdepth )
  {
    v46 = *(_DWORD **)(v1 + 24);
    v44 = runtime_debug.profstackdepth + 6;
    v13 = (string *)runtime_makeslice(
                      (internal_abi_Type *)&RTYPE_uintptr,
                      runtime_debug.profstackdepth + 6,
                      runtime_debug.profstackdepth + 6);
    v14 = v46;
    v46[103] = v44;
    v46[104] = v44;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v0 = v13;
      v0[1] = (string *)v14[102];
    }

    v14[102] = v13;
    v45 = runtime_debug.profstackdepth + 6;
    v15 = (string *)runtime_makeslice(
                      (internal_abi_Type *)&RTYPE_uintptr,
                      runtime_debug.profstackdepth + 6,
                      runtime_debug.profstackdepth + 6);
    v16 = v46;
    v46[93] = v45;
    v46[94] = v45;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v0 = v15;
      v0[1] = (string *)v16[92];
    }

    v16[92] = v15;
  }

  runtime_lock2(&runtime_sched.lock);
  runtime_nanotime1();
  internal_runtime_atomic_Storeint64();
  procs = runtime_ncpu;
  v33.str = (uint8 *)"GOMAXPROCS";
  v33.len = 10;
  id_4b = (int64)runtime_gogetenv(v33);
  id_4 = runtime_atoi64((string)id_4b);
  r0 = id_4._r0;
  if ( HIDWORD(id_4._r0) != SLODWORD(id_4._r0) >> 31 )
  {
    r0 = 0;
  }

  if ( HIDWORD(id_4._r0) != SLODWORD(id_4._r0) >> 31 || !id_4._r1 || r0 <= 0 )
  {
    r0 = procs;
  }

  if ( runtime_procresize(r0) )
  {
    v34.str = (uint8 *)"unknown runnable goroutine during bootstrap";
    v34.len = 43;
    runtime_throw(v34);
    goto LABEL_xD64;
  }

  runtime_unlock2(&runtime_sched.lock);
  if ( !runtime_buildVersion.len )
  {
    runtime_buildVersion.len = 7;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      *v0 = v18;
    }

    runtime_buildVersion.str = (uint8 *)"unknown";
  }

  if ( runtime_modinfo.len == 1 )
  {
    runtime_modinfo.len = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      *v0 = v19;
    }

    runtime_modinfo.str = nullptr;
  }
}
