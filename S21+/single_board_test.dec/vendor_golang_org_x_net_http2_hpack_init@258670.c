// vendor/golang.org/x/net/http2/hpack.init
void __gostk vendor_golang_org_x_net_http2_hpack_init()
{
  internal_abi_MapType *v0; // r8
  int v1; // r10
  int v2; // r1
  runtime_hmap *v3; // r0
  int v4; // r1
  __int32 len; // r7
  runtime_hmap *v6; // r0
  int v7; // r1
  runtime_hmap *v8; // [sp+10h] [bp-1Ch]
  _DWORD *v9; // [sp+14h] [bp-18h]
  int v10; // [sp+18h] [bp-14h]
  int v11; // [sp+18h] [bp-14h]
  int v12; // [sp+1Ch] [bp-10h]
  signed __int32 v13; // [sp+1Ch] [bp-10h]
  int v14; // [sp+20h] [bp-Ch]
  int v15; // [sp+20h] [bp-Ch]
  runtime_hmap *v16; // [sp+24h] [bp-8h]
  runtime_hmap *v17; // [sp+28h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = runtime_makemap((internal_abi_MapType *)&RTYPE_map_string_uint64, 52, nullptr);
  v17 = v3;
  v4 = 0;
  while ( v4 < 52 )
  {
    v14 = v4;
    v12 = dword_379160[2 * v4];
    v10 = dword_379160[2 * v4 + 1];
    len = sAuthority_2[v4].len;
    v0 = (internal_abi_MapType *)&RTYPE_map_string_uint64;
    v9 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_uint64, v3, sAuthority_2[v4]);
    *v9 = v12;
    v9[1] = v10;
    v4 = v14 + 1;
    v3 = v17;
  }

  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v0->Type.Size_ = (uintptr)v3;
    v0->Type.PtrBytes = dword_5099AC;
  }

  dword_5099AC = (int)v3;
  v6 = runtime_makemap(
         (internal_abi_MapType *)&RTYPE_map_vendor_golang_org_x_net_http2_hpack_pairNameValue_uint64,
         61,
         nullptr);
  v16 = v6;
  v7 = 0;
  while ( v7 < 61 )
  {
    v15 = v7;
    v13 = dword_379678[2 * v7];
    v11 = dword_379678[2 * v7 + 1];
    v8 = (runtime_hmap *)runtime_mapassign(
                           (internal_abi_MapType *)&RTYPE_map_vendor_golang_org_x_net_http2_hpack_pairNameValue_uint64,
                           v6,
                           &sAuthority_2_0[2 * v7]);
    v8->count = v13;
    *(_DWORD *)&v8->flags = v11;
    v7 = v15 + 1;
    v6 = v16;
  }

  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v0->Type.Size_ = (uintptr)v6;
    v0->Type.PtrBytes = dword_5099B0;
  }

  dword_5099B0 = (int)v6;
}
