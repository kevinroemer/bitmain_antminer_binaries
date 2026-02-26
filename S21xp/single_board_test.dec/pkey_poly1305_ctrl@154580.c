int __fastcall pkey_poly1305_ctrl(int a1, int a2, int a3, int a4)
{
  int data; // r0
  int v10; // r8
  _DWORD *v11; // r0
  _DWORD *v12; // r0
  int v13; // [sp+4h] [bp-4h] BYREF

  data = EVP_PKEY_CTX_get_data(a1);
  if ( a2 == 1 )
  {
    return 1;
  }

  if ( a2 < 1 || (unsigned int)(a2 - 6) > 1 )
  {
    return -2;
  }

  v10 = data;
  if ( a2 == 6 )
  {
    v13 = a3;
  }
  else
  {
    v11 = (_DWORD *)EVP_PKEY_CTX_get0_pkey(a1);
    a4 = EVP_PKEY_get0_poly1305(v11, &v13);
  }

  if ( !a4 || v13 != 32 || !ASN1_OCTET_STRING_set(v10, a4, 32) )
  {
    return 0;
  }

  v12 = (_DWORD *)ASN1_STRING_get0_data(v10);
  Poly1305_Init((_DWORD *)(v10 + 16), v12);
  return 1;
}
