int __fastcall PKCS12_set_mac(int a1, void *a2, int a3, const void *a4, size_t a5, int a6, int a7)
{
  int v7; // r5
  int v11; // r1
  int v12; // r5
  int result; // r0
  void *v14; // r0
  const void *v15; // [sp+Ch] [bp-4Ch]
  int v16; // [sp+14h] [bp-44h] BYREF
  char s[64]; // [sp+18h] [bp-40h] BYREF

  v7 = a7;
  v11 = a6;
  if ( !a7 )
  {
    v15 = a4;
    v14 = EVP_sha1();
    a4 = v15;
    v7 = (int)v14;
    v11 = a6;
  }

  if ( !PKCS12_setup_mac(a1, v11, a4, a5, v7) )
  {
    ERR_put_error(35, 123, 110, (int)"p12_mutl.c", 144);
    return 0;
  }

  if ( OBJ_obj2nid(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 16)) != (char *)21 )
  {
    ERR_put_error(35, 107, 121, (int)"p12_mutl.c", 79);
    goto LABEL_xE2;
  }

  if ( !PKCS12_gen_mac_part_0(a1, a2, a3, (int)s, (int)&v16) )
  {
LABEL_xE2:
    ERR_put_error(35, 123, 109, (int)"p12_mutl.c", 148);
    return 0;
  }

  v12 = ASN1_STRING_set(*(signed int **)(**(_DWORD **)(a1 + 4) + 4), s, v16);
  result = 1;
  if ( !v12 )
  {
    ERR_put_error(35, 123, 111, (int)"p12_mutl.c", 152);
    return 0;
  }

  return result;
}
