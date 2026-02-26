int __fastcall ssl3_new(int a1)
{
  int result; // r0
  _BYTE *v3; // r4

  result = CRYPTO_malloc(1068, "s3_lib.c", 2967);
  v3 = (_BYTE *)result;
  if ( result )
  {
    memset((void *)result, 0, 1068u);
    v3[296] = 0;
    v3[297] = 0;
    v3[298] = 0;
    v3[299] = 0;
    v3[300] = 0;
    v3[301] = 0;
    v3[302] = 0;
    v3[303] = 0;
    v3[332] = 0;
    v3[333] = 0;
    v3[334] = 0;
    v3[335] = 0;
    v3[336] = 0;
    v3[337] = 0;
    v3[338] = 0;
    v3[339] = 0;
    *(_DWORD *)(a1 + 88) = v3;
    SSL_SRP_CTX_init(a1);
    (*(void (__fastcall **)(int))(*(_DWORD *)(a1 + 8) + 8))(a1);
    return 1;
  }

  return result;
}
