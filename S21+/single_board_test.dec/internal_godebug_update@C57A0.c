// internal/godebug.update
void __gostk internal_godebug_update(string def, string env)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  _BYTE v5[84]; // [sp+14h] [bp-84h] BYREF
  hash<string_comma_bool> did; // [sp+68h] [bp-30h] BYREF
  _DWORD v7[2]; // [sp+84h] [bp-14h] BYREF
  bool (*f[2])(interface__0, interface__0); // [sp+8Ch] [bp-Ch] BYREF
  void (**v9)(void); // [sp+94h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  sync__ptr_Mutex_Lock(&internal_godebug_updateMu);
  v7[0] = internal_godebug_update_deferwrap1;
  v7[1] = &internal_godebug_updateMu;
  v9 = (void (**)(void))v7;
  v4 = ((int (__fastcall *)(_DWORD, hash<string_comma_bool> *))loc_8ECB4)(0, &did);
  ((void (__fastcall *)(int, _BYTE *))loc_8EC7C)(v4, v5);
  did.buckets = (bucket<string_comma_bool> *)v5;
  did.hash0 = runtime_rand32();
  internal_godebug_parse(&did, env);
  internal_godebug_parse(&did, def);
  f[0] = internal_godebug_update_func1;
  f[1] = (bool (*)(interface__0, interface__0))&did;
  sync__ptr_Map_Range(&internal_godebug_cache, f);
  (*v9)();
}
