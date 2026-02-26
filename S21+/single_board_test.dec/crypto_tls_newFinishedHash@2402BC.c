// crypto/tls.newFinishedHash
crypto_tls_finishedHash_0 __gostk crypto_tls_newFinishedHash(uint16 version, crypto_tls_cipherSuite_0 *cipherSuite)
{
  int v2; // r10
  int v3; // r1
  internal_godebug_runtimeStderr *v4; // r1
  unsigned int v5; // r3
  void (**v6)(_slice_uint8, _slice_uint8, _slice_uint8, _slice_uint8); // r4
  hash_Hash_0 v7; // kr00_8
  internal_abi_ITab *v8; // r3
  void *v9; // r2
  crypto_md5_digest *v10; // r0
  void *v11; // r3
  interface__0 typ; // [sp+4h] [bp-2Ch]
  crypto_tls_cipherSuite_0 *v13; // [sp+8h] [bp-28h]
  hash_Hash_0 v14; // [sp+8h] [bp-28h]
  unsigned int hash; // [sp+10h] [bp-20h]
  crypto_md5_digest *p_crypto_md5_digest; // [sp+1Ch] [bp-14h]
  crypto_sha1_digest *v17; // [sp+20h] [bp-10h]
  crypto_sha1_digest *p_crypto_sha1_digest; // [sp+24h] [bp-Ch]
  uint8 *buffer; // [sp+28h] [bp-8h]
  crypto_tls_finishedHash_0 result; // [sp+3Ch] [bp+Ch] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  ((void (__fastcall *)(_DWORD, crypto_tls_finishedHash_0 *))loc_8EC9C)(0, &result);
  if ( version < 771u )
  {
    v4 = nullptr;
  }
  else
  {
    v4 = &internal_godebug_stderr;
  }

  buffer = (uint8 *)v4;
  if ( (unsigned __int16)(version - 769) > 1u )
  {
    if ( version != 771 )
    {
      typ._type = (internal_abi_Type *)&RTYPE_string;
      typ.data = (void *)&::cipherSuite;
      runtime_gopanic(typ);
    }

    if ( (cipherSuite->flags & 8) != 0 )
    {
      v13 = (crypto_tls_cipherSuite_0 *)runtime_newobject((internal_abi_Type *)&stru_2D6978);
      *(_DWORD *)&v13->id = crypto_tls_newFinishedHash_prfAndHashForVersion_prf12_func1;
      v13->keyLen = (int)&off_3233B4;
      v5 = 6;
    }
    else
    {
      v13 = (crypto_tls_cipherSuite_0 *)runtime_newobject((internal_abi_Type *)&stru_2D6978);
      *(_DWORD *)&v13->id = crypto_tls_newFinishedHash_prfAndHashForVersion_prf12_func2;
      v13->keyLen = (int)&off_3233B0;
      v5 = 5;
    }

    v6 = (void (**)(_slice_uint8, _slice_uint8, _slice_uint8, _slice_uint8))v13;
  }
  else
  {
    v5 = 0;
    v6 = (void (**)(_slice_uint8, _slice_uint8, _slice_uint8, _slice_uint8))&off_3233F4;
  }

  if ( v5 )
  {
    hash = v5;
    v7 = crypto_Hash_New(v5);
    v14 = crypto_Hash_New(hash);
    ((void (__fastcall *)(_DWORD, crypto_tls_finishedHash_0 *, void *, internal_abi_ITab *))loc_8EC9C)(
      0,
      &result,
      v14.data,
      v14.tab);
    result.client = v7;
    result.server.tab = v8;
    result.server.data = v9;
    memset(&result.clientMD5, 0, 16);
  }
  else
  {
    p_crypto_sha1_digest = (crypto_sha1_digest *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_sha1_digest);
    p_crypto_sha1_digest->h[0] = 1732584193;
    p_crypto_sha1_digest->h[1] = -271733879;
    p_crypto_sha1_digest->h[2] = -1732584194;
    p_crypto_sha1_digest->h[3] = 271733878;
    p_crypto_sha1_digest->h[4] = -1009589776;
    p_crypto_sha1_digest->nx = 0;
    LODWORD(p_crypto_sha1_digest->len) = 0;
    HIDWORD(p_crypto_sha1_digest->len) = 0;
    v17 = (crypto_sha1_digest *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_sha1_digest);
    v17->h[0] = 1732584193;
    v17->h[1] = -271733879;
    v17->h[2] = -1732584194;
    v17->h[3] = 271733878;
    v17->h[4] = -1009589776;
    v17->nx = 0;
    LODWORD(v17->len) = 0;
    HIDWORD(v17->len) = 0;
    p_crypto_md5_digest = (crypto_md5_digest *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_md5_digest);
    p_crypto_md5_digest->s[0] = 1732584193;
    p_crypto_md5_digest->s[1] = -271733879;
    p_crypto_md5_digest->s[2] = -1732584194;
    p_crypto_md5_digest->s[3] = 271733878;
    p_crypto_md5_digest->nx = 0;
    LODWORD(p_crypto_md5_digest->len) = 0;
    HIDWORD(p_crypto_md5_digest->len) = 0;
    v10 = (crypto_md5_digest *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_md5_digest);
    v10->s[0] = 1732584193;
    v10->s[1] = -271733879;
    v10->s[2] = -1732584194;
    v10->s[3] = 271733878;
    v10->nx = 0;
    LODWORD(v10->len) = 0;
    HIDWORD(v10->len) = 0;
    ((void (__fastcall *)(_DWORD, crypto_tls_finishedHash_0 *))loc_8EC9C)(0, &result);
    result.client.tab = (internal_abi_ITab *)go_itab__ptr_crypto_sha1_digest_comma_hash_Hash;
    result.client.data = p_crypto_sha1_digest;
    result.server.tab = (internal_abi_ITab *)go_itab__ptr_crypto_sha1_digest_comma_hash_Hash;
    result.server.data = v17;
    result.clientMD5.tab = (internal_abi_ITab *)go_itab__ptr_crypto_md5_digest_comma_hash_Hash;
    result.clientMD5.data = p_crypto_md5_digest;
    result.serverMD5.tab = (internal_abi_ITab *)go_itab__ptr_crypto_md5_digest_comma_hash_Hash;
    result.serverMD5.data = v11;
  }

  result.buffer.array = buffer;
  result.buffer.len = 0;
  result.buffer.cap = 0;
  result.version = version;
  result.prf = v6;
  return result;
}
