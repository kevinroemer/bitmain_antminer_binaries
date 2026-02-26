int __fastcall EVP_CIPHER_asn1_to_param(int *a1, int a2)
{
  int v2; // r2
  int (*v4)(void); // r3
  signed int v5; // r4
  int v7; // r3
  int v8; // r2

  v2 = *a1;
  v4 = *(int (**)(void))(*a1 + 40);
  if ( v4 )
  {
    return v4();
  }

  v7 = *(_DWORD *)(v2 + 16);
  if ( (v7 & 0x1000) != 0 )
  {
    if ( (int *)(((unsigned int)&loc_F0004 + 3) & v7) == (int *)((char *)&dword_10000 + 2) )
    {
      return 1;
    }

    v5 = a2;
    if ( !a2 )
    {
      return v5;
    }

    v5 = *(_DWORD *)(v2 + 12);
    if ( (unsigned int)v5 > 16 )
    {
      OpenSSLDie("evp_lib.c", 107, "l <= sizeof(c->iv)");
    }

    v8 = *(_DWORD *)(v2 + 12);
    if ( v5 == ASN1_TYPE_get_octetstring(a2, a1 + 4) )
    {
      if ( v5 > 0 )
      {
        memcpy(a1 + 8, a1 + 4, v5);
      }

      return v5;
    }
  }

  return -1;
}
