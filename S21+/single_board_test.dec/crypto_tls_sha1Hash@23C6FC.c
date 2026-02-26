// crypto/tls.sha1Hash
_slice_uint8 __gostk crypto_tls_sha1Hash(_slice__slice_uint8 slices)
{
  int v1; // r10
  int v2; // r1
  int v3; // r0
  _slice_uint8 *array; // r3
  signed __int32 i; // r0
  _slice_uint8 p; // [sp+8h] [bp-80h] BYREF
  signed __int32 v7; // [sp+20h] [bp-68h]
  crypto_sha1_digest d; // [sp+24h] [bp-64h] BYREF
  _slice_uint8 *v9; // [sp+84h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = ((int (__fastcall *)(_DWORD, crypto_sha1_digest *))loc_8EC70)(0, &d);
  d.h[0] = 1732584193;
  d.h[1] = -271733879;
  d.h[2] = -1732584194;
  d.h[3] = 271733878;
  d.h[4] = -1009589776;
  d.nx = 0;
  LODWORD(d.len) = v3;
  HIDWORD(d.len) = v3;
  array = slices.array;
  for ( i = slices.len; i > 0; i = v7 - 1 )
  {
    v7 = i;
    v9 = array;
    crypto_sha1__ptr_digest_Write(&d, *array);
    array = v9 + 1;
  }

  memset(&p, 0, sizeof(p));
  return crypto_sha1__ptr_digest_Sum(&d, p);
}
