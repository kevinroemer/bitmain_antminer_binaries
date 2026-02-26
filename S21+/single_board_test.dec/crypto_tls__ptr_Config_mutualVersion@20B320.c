// crypto/tls.(*Config).mutualVersion
retval_20B320 __gostk crypto_tls__ptr_Config_mutualVersion(
        crypto_tls_Config_0 *c,
        bool isClient,
        _slice_uint16 peerVersions)
{
  int v3; // r10
  int v4; // r1
  signed __int32 v5; // r4
  signed __int32 i; // r6
  _slice_uint16 v7; // [sp+Ch] [bp-Ch]
  retval_20B320 result; // [sp+30h] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  v7 = crypto_tls__ptr_Config_supportedVersions(c, isClient);
  v5 = 0;

LABEL_x360:
  if ( peerVersions.len <= v5 )
  {
    result._r0 = 0;
    result._r1 = 0;
  }
  else
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= v7.len )
      {
        ++v5;
        goto LABEL_x360;
      }

      if ( peerVersions.array[v5] == v7.array[i] )
      {
        break;
      }
    }

    result._r0 = v7.array[i];
    result._r1 = 1;
  }

  return result;
}
