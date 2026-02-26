// vendor/golang.org/x/text/unicode/norm.buildRecompMap
void __gostk vendor_golang_org_x_text_unicode_norm_buildRecompMap()
{
  runtime_hmap **v0; // r8
  int v1; // r10
  int v2; // r1
  runtime_hmap *v3; // r1
  unsigned int *v4; // r1
  int i; // r0
  _DWORD *v6; // [sp+10h] [bp-14h]
  unsigned int v7; // [sp+14h] [bp-10h] BYREF
  unsigned int v8; // [sp+18h] [bp-Ch] BYREF
  uint32 val; // [sp+1Ch] [bp-8h]
  int v10; // [sp+20h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = runtime_makemap((internal_abi_MapType *)&RTYPE_map_uint32_int32, 941, nullptr);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v3;
    v0[1] = (runtime_hmap *)vendor_golang_org_x_text_unicode_norm_recompMap;
  }

  vendor_golang_org_x_text_unicode_norm_recompMap = (map_uint32_int32_0)v3;
  v4 = &v7;
  do
  {
    *(_BYTE *)v4 = 0;
    v4 = (unsigned int *)((char *)v4 + 1);
  }
  while ( (int)v4 <= (int)&v8 + 3 );

  for ( i = 0; i < 7528; i = v10 )
  {
    if ( (unsigned int)(i + 8) > 7528 )
    {
      runtime_panicSliceAlen();
    }

    if ( i > (unsigned int)(i + 8) )
    {
      runtime_panicSliceB();
    }

    v10 = i + 8;
    if ( &v7 != (unsigned int *)((char *)&unk_3212AF + i) )
    {
      runtime_memmove();
    }

    val = _byteswap_ulong(v8);
    v6 = runtime_mapassign_fast32(
           (internal_abi_MapType *)&RTYPE_map_uint32_int32,
           (runtime_hmap *)vendor_golang_org_x_text_unicode_norm_recompMap,
           _byteswap_ulong(v7));
    *v6 = val;
  }
}
