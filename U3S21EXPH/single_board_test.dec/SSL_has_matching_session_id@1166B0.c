int __fastcall SSL_has_matching_session_id(int *a1, const void *a2, size_t a3)
{
  int result; // r0
  int v6; // r6
  int v7; // r4
  _DWORD v8[17]; // [sp+4h] [bp-F4h] BYREF
  int v9; // [sp+48h] [bp-B0h]
  _BYTE v10[172]; // [sp+4Ch] [bp-ACh] BYREF

  if ( a3 > 32 )
  {
    return 0;
  }

  v6 = *a1;
  v9 = a3;
  v8[0] = v6;
  sub_4B2D8(v10, a2, a3);
  if ( v6 == 2 && a3 <= 15 )
  {
    memset((char *)&v8[18] + a3, 0, 16 - a3);
    v9 = 16;
  }

  CRYPTO_lock(5, 12, "ssl_lib.c", 502);
  v7 = lh_retrieve(*(_DWORD *)(a1[57] + 16), v8);
  CRYPTO_lock(6, 12, "ssl_lib.c", 504);
  result = v7;
  if ( v7 )
  {
    return 1;
  }

  return result;
}
