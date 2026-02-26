// internal/godebug.registerMetric
void __gostk internal_godebug_registerMetric(string name, func_uint64 read)
{
  struct__F_uintptr_R_runtime_metricReader__0 **v2; // r8
  int v3; // r10
  int v4; // r1
  int v5; // r2
  struct__F_uintptr_R_runtime_metricReader__0 *p_struct__F_uintptr_R_runtime_metricReader__0; // r0
  uint64 (__gostk **v7)(); // r1
  _DWORD *v8; // r0
  struct__F_uintptr_R_runtime_metricReader__0 *v9; // r1
  string lifo; // [sp+8h] [bp-24h]
  retval_84FF0 reason; // [sp+14h] [bp-18h]
  string s; // [sp+18h] [bp-14h]
  int v13; // [sp+20h] [bp-Ch]
  int v14; // [sp+24h] [bp-8h]
  struct__F_uintptr_R_runtime_metricReader__0 *v15; // [sp+28h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  runtime_semacquire1(&runtime_metricsSema, 1, 0, 0, 18u);
  runtime_initMetrics();
  reason = runtime_mapaccess2_faststr(
             (internal_abi_MapType *)&RTYPE_map_string_runtime_metricData,
             (runtime_hmap *)runtime_metrics,
             name);
  v5 = *(_DWORD *)reason._r0;
  if ( !reason._r1 )
  {
    lifo.str = (uint8 *)"runtime: unexpected metric registration for ";
    lifo.len = 44;
    s = runtime_concatstring2(nullptr, lifo, name);
    runtime_throw(s);
  }

  v14 = *(_DWORD *)reason._r0;
  v13 = *((_DWORD *)reason._r0 + 1);
  p_struct__F_uintptr_R_runtime_metricReader__0 = (struct__F_uintptr_R_runtime_metricReader__0 *)runtime_newobject((internal_abi_Type *)&RTYPE_struct__F_uintptr_R_runtime_metricReader__0);
  p_struct__F_uintptr_R_runtime_metricReader__0->F = (uintptr)runtime_metricReader_compute_fm;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v7 = read;
    *v2 = (struct__F_uintptr_R_runtime_metricReader__0 *)read;
  }
  else
  {
    v7 = read;
  }

  v15 = p_struct__F_uintptr_R_runtime_metricReader__0;
  p_struct__F_uintptr_R_runtime_metricReader__0->R = v7;
  v8 = runtime_mapassign_faststr(
         (internal_abi_MapType *)&RTYPE_map_string_runtime_metricData,
         (runtime_hmap *)runtime_metrics,
         name);
  *v8 = v14;
  v8[1] = v13;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v9 = v15;
    *v2 = v15;
    v2[1] = (struct__F_uintptr_R_runtime_metricReader__0 *)v8[2];
  }
  else
  {
    v9 = v15;
  }

  v8[2] = v9;
  runtime_semrelease1(&runtime_metricsSema, 0, 0);
}
