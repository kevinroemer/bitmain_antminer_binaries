bool __fastcall PKCS12_verify_mac(int a1, void *a2, int a3)
{
  unsigned int *v6; // r3
  int v8; // [sp+Ch] [bp-48h] BYREF
  _BYTE v9[68]; // [sp+10h] [bp-44h] BYREF

  if ( !*(_DWORD *)(a1 + 4) )
  {
    ERR_put_error(35, 126, 108, (int)"p12_mutl.c", 119);
    return 0;
  }

  if ( OBJ_obj2nid(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 16)) != (char *)21 )
  {
    ERR_put_error(35, 107, 121, (int)"p12_mutl.c", 79);
    goto LABEL_xF34;
  }

  if ( !PKCS12_gen_mac_part_0(a1, a2, a3, (int)v9, (int)&v8) )
  {
LABEL_xF34:
    ERR_put_error(35, 126, 109, (int)"p12_mutl.c", 123);
    return 0;
  }

  v6 = *(unsigned int **)(**(_DWORD **)(a1 + 4) + 4);
  return *v6 == v8 && CRYPTO_memcmp((int)v9, v6[2], *v6) == 0;
}
