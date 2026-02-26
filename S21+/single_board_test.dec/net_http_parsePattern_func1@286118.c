// net/http.parsePattern.func1
void __gostk net_http_parsePattern_func1()
{
  int v0; // r7
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  int *v4; // r2
  int v5; // r3
  uint32 *v6; // r2
  internal_abi_ITab *tab; // r3
  void *data; // r0
  void *v9; // r1
  error_0 *v10; // r2
  string val; // [sp+4h] [bp-30h]
  void *v12; // [sp+8h] [bp-2Ch]
  _slice_interface__0 a; // [sp+Ch] [bp-28h]
  error_0 v14; // [sp+18h] [bp-1Ch]
  _DWORD v15[4]; // [sp+20h] [bp-14h] BYREF
  error_0 *v16; // [sp+30h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(int **)(v0 + 4);
  if ( *v4 )
  {
    v5 = *v4;
    v16 = *(error_0 **)(v0 + 4);
    ((void (__fastcall *)(_DWORD, _DWORD *, _DWORD))loc_8ECC0)(0, v15, *(_DWORD *)(v0 + 8));
    v12 = runtime_convT32(*v6);
    v15[0] = &RTYPE_int;
    v15[1] = v12;
    tab = v16->tab;
    if ( v16->tab )
    {
      tab = (internal_abi_ITab *)tab->Type;
    }

    data = v16->data;
    v15[2] = tab;
    v15[3] = data;
    val.str = (uint8 *)"at offset %d: %w";
    val.len = 16;
    a.array = (interface__0 *)v15;
    *(_QWORD *)&a.len = 8589934594LL;
    v14 = fmt_Errorf(val, a);
    v9 = v14.data;
    v10 = v16;
    v16->tab = v14.tab;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = v9;
      v1[1] = v10->data;
    }

    v10->data = v9;
  }
}
