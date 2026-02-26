// runtime.reparsedebugvars
void __gostk runtime_reparsedebugvars(string env)
{
  int v1; // r10
  int v2; // r1
  int v3; // r0
  runtime_dbgVar **array; // r2
  int len; // r3
  int i; // r0
  string *p_name; // r1
  int32 value; // r11
  int v9; // [sp+18h] [bp-80h]
  int v10; // [sp+1Ch] [bp-7Ch]
  runtime_dbgVar *v; // [sp+20h] [bp-78h]
  _BYTE v12[84]; // [sp+24h] [bp-74h] BYREF
  hash<string_comma_bool> seen; // [sp+78h] [bp-20h] BYREF
  runtime_dbgVar **v14; // [sp+94h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = ((int (__fastcall *)(_DWORD, hash<string_comma_bool> *))loc_8ECB4)(0, &seen);
  ((void (__fastcall *)(int, _BYTE *))loc_8EC7C)(v3, v12);
  seen.buckets = (bucket<string_comma_bool> *)v12;
  seen.hash0 = runtime_rand32();
  runtime_parsegodebug(env, &seen);
  runtime_parsegodebug(runtime_godebugDefault, &seen);
  array = runtime_dbgvars.array;
  v14 = runtime_dbgvars.array;
  len = runtime_dbgvars.len;
  v10 = runtime_dbgvars.len;
  for ( i = 0; i < len; ++i )
  {
    p_name = &array[i]->name;
    if ( p_name[1].len )
    {
      v9 = i;
      v = array[i];
      if ( !*(_BYTE *)runtime_mapaccess1_faststr(
                        (internal_abi_MapType *)&RTYPE_map_string_bool,
                        (runtime_hmap *)&seen,
                        *p_name) )
      {
        value = v->atomic->value;
        internal_runtime_atomic_Storeint32();
      }

      i = v9;
      array = v14;
      len = v10;
    }
  }
}
