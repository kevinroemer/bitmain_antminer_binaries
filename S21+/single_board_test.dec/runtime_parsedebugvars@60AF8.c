// runtime.parsedebugvars
void __gostk runtime_parsedebugvars()
{
  uint8 **v0; // r8
  int v1; // r10
  int v2; // r1
  string *p_string; // r0
  uint8 *str; // r2
  runtime_dbgVar **array; // r0
  int len; // r1
  int i; // r2
  runtime_dbgVar *v8; // r3
  int32 def; // r4
  int32 *value; // r5
  int32 profstackdepth; // r0
  string key; // [sp+4h] [bp-24h]
  string keya; // [sp+4h] [bp-24h]
  string seen; // [sp+Ch] [bp-1Ch]
  string seena; // [sp+Ch] [bp-1Ch]
  int v16; // [sp+18h] [bp-10h]
  int v17; // [sp+1Ch] [bp-Ch]
  uint8 *godebug; // [sp+20h] [bp-8h]
  runtime_dbgVar **godebug_4; // [sp+24h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  runtime_debug.cgocheck = 1;
  runtime_debug.invalidptr = 1;
  runtime_debug.adaptivestackstart = 1;
  runtime_debug.madvdontneed = 1;
  runtime_debug.traceadvanceperiod = 1000000000;
  key.str = (uint8 *)"GODEBUG";
  key.len = 7;
  seen = runtime_gogetenv(key);
  godebug = seen.str;
  p_string = (string *)runtime_newobject((internal_abi_Type *)&RTYPE_string);
  p_string->len = seen.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    str = seen.str;
    *v0 = seen.str;
  }
  else
  {
    str = seen.str;
  }

  p_string->str = str;
  internal_runtime_atomic_storePointer(&runtime_godebugEnv.u.value, p_string);
  array = runtime_dbgvars.array;
  godebug_4 = runtime_dbgvars.array;
  len = runtime_dbgvars.len;
  v17 = runtime_dbgvars.len;
  for ( i = 0; i < len; ++i )
  {
    v8 = array[i];
    def = v8->def;
    if ( def )
    {
      value = v8->value;
      if ( value )
      {
        *value = def;
      }

      else if ( v8->atomic )
      {
        v16 = i;
        internal_runtime_atomic_Storeint32();
        array = godebug_4;
        len = v17;
        i = v16;
      }
    }
  }

  runtime_parsegodebug(runtime_godebugDefault, nullptr);
  runtime_parsegodebug((string)__PAIR64__(seen.len, (unsigned int)godebug), nullptr);
  runtime_debug.malloc = *(_QWORD *)&runtime_debug.inittrace != 0;
  profstackdepth = runtime_debug.profstackdepth;
  if ( runtime_debug.profstackdepth > 1024 )
  {
    profstackdepth = 1024;
  }

  runtime_debug.profstackdepth = profstackdepth;
  keya.str = (uint8 *)"GOTRACEBACK";
  keya.len = 11;
  seena = runtime_gogetenv(keya);
  runtime_debug_SetTraceback(seena);
  runtime_traceback_env = runtime_traceback_cache;
}
