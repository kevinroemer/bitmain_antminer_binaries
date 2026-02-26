int __fastcall ASN1_dup(int (__fastcall *a1)(int, _BYTE **), int (__fastcall *a2)(_DWORD, _BYTE **, int), int a3)
{
  int v3; // r5
  int v6; // r0
  _BYTE *v7; // r4
  int v8; // r0
  _BYTE *v10; // [sp+8h] [bp-Ch] BYREF
  _BYTE *v11; // [sp+Ch] [bp-8h] BYREF

  v3 = a3;
  if ( a3 )
  {
    v6 = a1(a3, nullptr);
    v7 = CRYPTO_malloc(v6 + 10, (int)"a_dup.c", 76);
    if ( v7 )
    {
      v10 = v7;
      v8 = a1(v3, &v10);
      v11 = v7;
      v3 = a2(0, &v11, v8);
      CRYPTO_free(v7);
    }
    else
    {
      v3 = 0;
      ERR_put_error(13, 111, 65, (int)"a_dup.c", 78);
    }
  }

  return v3;
}
