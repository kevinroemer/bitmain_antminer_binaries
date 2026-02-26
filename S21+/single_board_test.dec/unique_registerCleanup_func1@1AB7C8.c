// unique.registerCleanup.func1
void __gostk unique_registerCleanup_func1()
{
  _DWORD *v0; // r8
  int v1; // r10
  int v2; // r1
  int i; // r0
  func *array; // r0
  int v5; // r1
  int v6; // r2
  int v7; // r0
  int len; // [sp+8h] [bp-14h]
  int v9; // [sp+Ch] [bp-10h]
  int v10; // [sp+10h] [bp-Ch]
  int v11; // [sp+10h] [bp-Ch]
  func *cf_array; // [sp+14h] [bp-8h]
  func *v13; // [sp+18h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  sync__ptr_Mutex_Lock(&unique_cleanupMu);
  sync__ptr_Mutex_Lock(&unique_cleanupFuncsMu);
  cf_array = unique_cleanupFuncs.array;
  len = unique_cleanupFuncs.len;
  sync__ptr_Mutex_Unlock(&unique_cleanupFuncsMu);
  for ( i = 0; i < len; i = v10 + 1 )
  {
    v10 = i;
    (*cf_array[i])();
  }

  array = unique_cleanupNotify.array;
  v13 = unique_cleanupNotify.array;
  v5 = unique_cleanupNotify.len;
  v11 = unique_cleanupNotify.len;
  v6 = 0;
  while ( v6 < v5 )
  {
    v9 = v6;
    (*array[v6])();
    v6 = v9 + 1;
    array = v13;
    v5 = v11;
  }

  unique_cleanupNotify.len = 0;
  unique_cleanupNotify.cap = 0;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    *v0 = v7;
  }

  unique_cleanupNotify.array = nullptr;
  sync__ptr_Mutex_Unlock(&unique_cleanupMu);
}
