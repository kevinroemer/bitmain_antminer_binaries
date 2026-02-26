// encoding/base64.init
void __gostk encoding_base64_init()
{
  encoding_base64_Encoding **v0; // r8
  int v1; // r10
  int v2; // r1
  encoding_base64_Encoding *p_encoding_base64_Encoding; // r0
  uint8 *decodeMap; // r3
  int i; // r5
  unsigned __int8 v6; // r6
  encoding_base64_Encoding *v7; // r0
  uint8 *v8; // r2
  int j; // r3
  unsigned __int8 v10; // r4
  encoding_base64_Encoding *v11; // r1
  encoding_base64_Encoding *v12; // r1
  interface__0 typ; // [sp+4h] [bp-20h]
  interface__0 typa; // [sp+4h] [bp-20h]
  interface__0 typb; // [sp+4h] [bp-20h]
  interface__0 typc; // [sp+4h] [bp-20h]
  encoding_base64_Encoding *v17; // [sp+10h] [bp-14h]
  encoding_base64_Encoding *v18; // [sp+14h] [bp-10h]
  encoding_base64_Encoding *v19; // [sp+18h] [bp-Ch]
  uint8 *v20; // [sp+1Ch] [bp-8h]
  uint8 *v21; // [sp+1Ch] [bp-8h]
  encoding_base64_Encoding *v22; // [sp+20h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  p_encoding_base64_Encoding = (encoding_base64_Encoding *)runtime_newobject((internal_abi_Type *)&RTYPE_encoding_base64_Encoding);
  v19 = p_encoding_base64_Encoding;
  p_encoding_base64_Encoding->padChar = 61;
  if ( p_encoding_base64_Encoding != (encoding_base64_Encoding *)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/" )
  {
    runtime_memmove();
    p_encoding_base64_Encoding = v19;
  }

  decodeMap = p_encoding_base64_Encoding->decodeMap;
  if ( "\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF"
       "\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF"
       "\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF"
       "\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF"
       "\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF"
       "\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF"
       "\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF"
       "\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF"
       "\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF" != (char *)p_encoding_base64_Encoding->decodeMap )
  {
    v20 = p_encoding_base64_Encoding->decodeMap;
    runtime_memmove();
    p_encoding_base64_Encoding = v19;
    decodeMap = v20;
  }

  for ( i = 0; i < 64; ++i )
  {
    v6 = aAbcdefghijklmn[i];
    if ( v6 == 10 || v6 == 13 )
    {
      goto LABEL_xCB8;
    }

    if ( decodeMap[v6] != 255 )
    {
      goto LABEL_xCA4;
    }

    decodeMap[v6] = i;
  }

  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = p_encoding_base64_Encoding;
    v0[1] = encoding_base64_StdEncoding;
  }

  encoding_base64_StdEncoding = p_encoding_base64_Encoding;
  v7 = (encoding_base64_Encoding *)runtime_newobject((internal_abi_Type *)&RTYPE_encoding_base64_Encoding);
  v18 = v7;
  v7->padChar = 61;
  if ( v7 != (encoding_base64_Encoding *)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789-_" )
  {
    runtime_memmove();
    v7 = v18;
  }

  v8 = v7->decodeMap;
  if ( "\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF"
       "\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF"
       "\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF"
       "\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF"
       "\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF"
       "\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF"
       "\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF"
       "\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF"
       "\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF" != (char *)v7->decodeMap )
  {
    v21 = v7->decodeMap;
    runtime_memmove();
    v7 = v18;
    v8 = v21;
  }

  for ( j = 0; j < 64; ++j )
  {
    v10 = aAbcdefghijklmn_0[j];
    if ( v10 == 10 || v10 == 13 )
    {
      goto LABEL_xC90;
    }

    if ( v8[v10] != 255 )
    {
      typ._type = (internal_abi_Type *)&RTYPE_string;
      typ.data = &sEncodingAlphab_0;
      runtime_gopanic(typ);

LABEL_xC90:
      typa._type = (internal_abi_Type *)&RTYPE_string;
      typa.data = &sEncodingAlphab;
      runtime_gopanic(typa);

LABEL_xCA4:
      typb._type = (internal_abi_Type *)&RTYPE_string;
      typb.data = &sEncodingAlphab_0;
      runtime_gopanic(typb);

LABEL_xCB8:
      typc._type = (internal_abi_Type *)&RTYPE_string;
      typc.data = &sEncodingAlphab;
      runtime_gopanic(typc);
    }

    v8[v10] = j;
  }

  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v7;
    v0[1] = encoding_base64_URLEncoding;
  }

  encoding_base64_URLEncoding = v7;
  v22 = (encoding_base64_Encoding *)runtime_newobject((internal_abi_Type *)&RTYPE_encoding_base64_Encoding);
  qmemcpy(v22, encoding_base64_StdEncoding, 196u);
  v11 = v22;
  v22->padChar = -1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v11;
    v0[1] = encoding_base64_RawStdEncoding;
  }

  encoding_base64_RawStdEncoding = v11;
  v17 = (encoding_base64_Encoding *)runtime_newobject((internal_abi_Type *)&RTYPE_encoding_base64_Encoding);
  qmemcpy(v17, encoding_base64_URLEncoding, 196u);
  v12 = v17;
  v17->padChar = -1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v12;
    v0[1] = encoding_base64_RawURLEncoding;
  }

  encoding_base64_RawURLEncoding = v12;
}
