// crypto/tls.map.init.0
void __gostk crypto_tls_map_init_0()
{
  _DWORD *v0; // r8
  int v1; // r10
  int v2; // r1
  runtime_hmap *v3; // r0
  int v4; // r1
  _DWORD *v5; // r0
  uint8 *v6; // r1
  __int32 len; // [sp+14h] [bp-10h]
  int v8; // [sp+18h] [bp-Ch]
  uint8 *str; // [sp+1Ch] [bp-8h]
  runtime_hmap *v10; // [sp+20h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = runtime_makemap((internal_abi_MapType *)&RTYPE_map_crypto_tls_alert_string, 34, nullptr);
  v10 = v3;
  v4 = 0;
  while ( v4 < 34 )
  {
    v8 = v4;
    len = sCloseNotify[v4].len;
    str = sCloseNotify[v4].str;
    v5 = runtime_mapassign((internal_abi_MapType *)&RTYPE_map_crypto_tls_alert_string, v3, (char *)&unk_377D5C + v4);
    v5[1] = len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v6 = str;
      *v0 = str;
      v0[1] = *v5;
    }
    else
    {
      v6 = str;
    }

    *v5 = v6;
    v4 = v8 + 1;
    v3 = v10;
  }

  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v3;
    v0[1] = crypto_tls_alertText;
  }

  crypto_tls_alertText = (map_crypto_tls_alert_string_0)v3;
}
