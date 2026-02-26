// crypto/tls.(*Config).supportedVersions
_slice_uint16 __gostk crypto_tls__ptr_Config_supportedVersions(crypto_tls_Config_0 *c, bool isClient)
{
  int v2; // r10
  int v3; // r1
  uint16 *v4; // r0
  uint16 *array; // r1
  signed __int32 v6; // r2
  crypto_tls_Config_0 *v7; // r3
  _BOOL4 v8; // r4
  unsigned int cap; // r5
  signed __int32 v10; // r6
  int v11; // r7
  unsigned int v12; // r8
  int v13; // r9
  _BOOL4 v14; // r0
  bool v15; // zf
  bool v16; // zf
  string len; // [sp+8h] [bp-40h]
  runtime_slice v18; // [sp+18h] [bp-30h]
  uint16 v; // [sp+2Ah] [bp-1Eh]
  signed __int32 oldCap; // [sp+30h] [bp-18h]
  signed __int32 v21; // [sp+3Ch] [bp-Ch]
  uint16 *v22; // [sp+40h] [bp-8h]
  uint16 *v23; // [sp+44h] [bp-4h]
  _slice_uint16 result; // [sp+54h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  oldCap = crypto_tls_supportedVersions.len;
  v4 = (uint16 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint16, 0, crypto_tls_supportedVersions.len);
  array = crypto_tls_supportedVersions.array;
  v23 = crypto_tls_supportedVersions.array;
  v6 = crypto_tls_supportedVersions.len;
  v21 = crypto_tls_supportedVersions.len;
  v7 = c;
  v8 = isClient;
  cap = oldCap;
  v10 = 0;
  v11 = 0;
  while ( v10 < v6 )
  {
    v12 = array[v10];
    v = array[v10];
    if ( v7 && v7->MinVersion )
    {
      goto LABEL_xB058;
    }

    if ( v12 >= 771 )
    {
      goto LABEL_xB058;
    }

    if ( v8 )
    {
      v13 = 1;
    }
    else
    {
      v22 = v4;
      len = internal_godebug__ptr_Setting_Value(crypto_tls_tls10server);
      v14 = len.len != 1 || *len.str != 49;
      array = v23;
      v6 = v21;
      v7 = c;
      v8 = isClient;
      v12 = v;
      v13 = v14;
      v4 = v22;
    }

    if ( !v13 )
    {
LABEL_xB058:
      if ( v8 )
      {
        if ( v7->EncryptedClientHelloConfigList.array )
        {
          if ( v12 < 772 )
          {
            goto LABEL_xAF94;
          }

          v15 = v7 == nullptr;
        }
        else
        {
          v15 = v7 == nullptr;
        }
      }
      else
      {
        v15 = v7 == nullptr;
      }

      if ( v15 )
      {
        goto LABEL_xB0D0;
      }

      if ( v7->MinVersion )
      {
        if ( v12 < v7->MinVersion )
        {
          goto LABEL_xAF94;
        }

        v16 = v7 == nullptr;
      }
      else
      {
        v16 = v7 == nullptr;
      }

      if ( v16 || !v7->MaxVersion || v7->MaxVersion >= v12 )
      {
LABEL_xB0D0:
        if ( cap < ++v11 )
        {
          v18 = runtime_growslice(v4, v11, cap, 1, (internal_abi_Type *)&RTYPE_uint16);
          v4 = (uint16 *)v18.array;
          v11 = v18.len;
          cap = v18.cap;
          array = v23;
          v6 = v21;
          v7 = c;
          v8 = isClient;
          LOWORD(v12) = v;
        }

        v4[v11 - 1] = v12;
      }
    }

LABEL_xAF94:
    ++v10;
  }

  result.array = v4;
  result.len = v11;
  result.cap = cap;
  return result;
}
