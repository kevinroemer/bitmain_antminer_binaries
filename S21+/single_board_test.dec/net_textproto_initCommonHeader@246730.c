// net/textproto.initCommonHeader
void __gostk net_textproto_initCommonHeader()
{
  _DWORD *v0; // r8
  int v1; // r10
  int v2; // r1
  runtime_hmap *v3; // r1
  int i; // r0
  _DWORD *v5; // r0
  uint8 *v6; // r1
  __int32 v_len; // [sp+18h] [bp-144h]
  int v8; // [sp+1Ch] [bp-140h]
  uint8 *v_str; // [sp+20h] [bp-13Ch]
  _QWORD v10[39]; // [sp+24h] [bp-138h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = runtime_makemap_small();
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v3;
    v0[1] = net_textproto_commonHeader;
  }

  net_textproto_commonHeader = (map_string_string_0)v3;
  qmemcpy(v10, &sAccept_2, 180u);
  for ( i = 0; i < 39; i = v8 + 1 )
  {
    v8 = i;
    v_str = (uint8 *)v10[i];
    v_len = HIDWORD(v10[i]);
    v5 = runtime_mapassign_faststr(
           (internal_abi_MapType *)&RTYPE_map_string_string,
           (runtime_hmap *)net_textproto_commonHeader,
           (string)v10[i]);
    v5[1] = v_len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v6 = v_str;
      *v0 = v_str;
      v0[1] = *v5;
    }
    else
    {
      v6 = v_str;
    }

    *v5 = v6;
  }
}
