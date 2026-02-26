// crypto/tls.md5SHA1Hash
_slice_uint8 __gostk crypto_tls_md5SHA1Hash(_slice__slice_uint8 slices)
{
  int v1; // r10
  int v2; // r1
  int v3; // r0
  _slice_uint8 *array; // r0
  signed __int32 i; // r4
  signed __int32 v6; // r2
  signed __int32 cap; // r3
  _BYTE *v8; // r2
  char *v9; // r1
  char v10; // t1
  int v11; // r0
  int v12; // r0
  uint8 *v13; // r1
  internal_abi_Type *et; // [sp+4h] [bp-FCh]
  _BYTE len[28]; // [sp+8h] [bp-F8h] BYREF
  _BYTE v16[16]; // [sp+24h] [bp-DCh] BYREF
  int v17; // [sp+34h] [bp-CCh]
  crypto_md5_digest v18; // [sp+38h] [bp-C8h] BYREF
  signed __int32 v19; // [sp+94h] [bp-6Ch]
  crypto_md5_digest d; // [sp+98h] [bp-68h] BYREF
  int v21; // [sp+F4h] [bp-Ch]
  _slice_uint8 *v22; // [sp+F8h] [bp-8h]
  int v23; // [sp+FCh] [bp-4h]
  _slice_uint8 result; // [sp+110h] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  *(_DWORD *)&len[8] = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 36, 36);
  v23 = *(_DWORD *)&len[8];
  v3 = ((int (__fastcall *)(_DWORD, crypto_md5_digest *, _DWORD))loc_8EC74)(0, &d, *(_DWORD *)&len[8]);
  d.s[0] = 1732584193;
  d.s[1] = -271733879;
  d.s[2] = -1732584194;
  d.s[3] = 271733878;
  d.nx = 0;
  LODWORD(d.len) = v3;
  HIDWORD(d.len) = v3;
  array = slices.array;
  for ( i = slices.len; i > 0; --i )
  {
    v19 = i;
    v22 = array;
    v6 = array->len;
    cap = array->cap;
    *(_DWORD *)len = array->array;
    *(_DWORD *)&len[4] = v6;
    *(_DWORD *)&len[8] = cap;
    *(retval_1E4934 *)&len[12] = crypto_md5__ptr_digest_Write(&d, *(_slice_uint8 *)len);
    array = v22 + 1;
  }

  ((void (*)(void))loc_8F01C)();
  *(retval_1E4C30 *)len = crypto_md5__ptr_digest_checkSum(&v18);
  v8 = v16;
  v9 = len;
  do
  {
    v10 = *v9++;
    *v8++ = v10;
  }
  while ( (int)v9 <= (int)&len[15] );

  *(runtime_slice *)&len[16] = runtime_growslice(nullptr, 16, 0, 16, (internal_abi_Type *)&RTYPE_uint8);
  v21 = *(_DWORD *)&len[16];
  v17 = *(_DWORD *)&len[20];
  et = *(internal_abi_Type **)&len[16];
  *(_DWORD *)len = v16;
  *(_DWORD *)&len[4] = 16;
  runtime_memmove();
  v11 = v17;
  if ( v17 >= 36 )
  {
    v11 = 36;
  }

  if ( v21 != v23 )
  {
    et = (internal_abi_Type *)v23;
    *(_DWORD *)len = v21;
    *(_DWORD *)&len[4] = v11;
    runtime_memmove();
  }

  *(_slice_uint8 *)&len[8] = crypto_tls_sha1Hash(slices);
  v12 = *(_DWORD *)&len[12];
  if ( *(int *)&len[12] >= 20 )
  {
    v12 = 20;
  }

  v13 = (uint8 *)v23;
  if ( *(_DWORD *)&len[8] != v23 + 16 )
  {
    et = (internal_abi_Type *)(v23 + 16);
    *(_DWORD *)len = *(_DWORD *)&len[8];
    *(_DWORD *)&len[4] = v12;
    runtime_memmove();
    v13 = (uint8 *)v23;
  }

  result.array = v13;
  result.len = 36;
  result.cap = 36;
  return result;
}
