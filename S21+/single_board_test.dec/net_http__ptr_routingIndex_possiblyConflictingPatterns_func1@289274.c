// net/http.(*routingIndex).possiblyConflictingPatterns.func1
error_0 __gostk net_http__ptr_routingIndex_possiblyConflictingPatterns_func1(_slice__ptr_net_http_pattern pats)
{
  int v1; // r7
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  error_0 *v5; // r0
  void (**v6)(void); // r7
  signed __int32 v7; // r1
  internal_abi_ITab *v8; // r0
  void *v9; // r1
  error_0 *v10; // r2
  _ptr_net_http_pattern v11; // [sp+4h] [bp-18h]
  internal_abi_ITab *v12; // [sp+8h] [bp-14h]
  void *v13; // [sp+Ch] [bp-10h]
  signed __int32 v14; // [sp+10h] [bp-Ch]
  func_ptr_net_http_pattern_error f; // [sp+14h] [bp-8h]
  error_0 *v16; // [sp+18h] [bp-4h]
  error_0 result; // [sp+2Ch] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = *(error_0 **)(v1 + 4);
  if ( v5->tab )
  {
    return *v5;
  }

  v16 = *(error_0 **)(v1 + 4);
  v6 = *(void (***)(void))(v1 + 8);
  f = (func_ptr_net_http_pattern_error)v6;
  v7 = 0;
  while ( pats.len > v7 )
  {
    v14 = v7;
    v11 = pats.array[v7];
    (*v6)();
    v8 = v12;
    v9 = v13;
    v10 = v16;
    v16->tab = v12;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v9;
      v2[1] = v10->data;
    }

    v10->data = v9;
    if ( v8 )
    {
      result.tab = v8;
      result.data = v9;
      return result;
    }

    v7 = v14 + 1;
    v6 = (void (**)(void))f;
  }

  result.tab = nullptr;
  result.data = nullptr;
  return result;
}
