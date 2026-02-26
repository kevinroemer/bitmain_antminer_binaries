int __fastcall EVP_CIPHER_param_to_asn1(int *a1, int a2)
{
  int v2; // r3
  int (*v4)(void); // r2
  int v6; // r1

  v2 = *a1;
  v4 = *(int (**)(void))(*a1 + 36);
  if ( v4 )
  {
    return v4();
  }

  v6 = *(_DWORD *)(v2 + 16);
  if ( (v6 & 0x1000) == 0 )
  {
    return -1;
  }

  if ( (int *)(((unsigned int)&loc_F0004 + 3) & v6) == (int *)((char *)&dword_10000 + 2) )
  {
    ASN1_TYPE_set(a2, 5);
    return 1;
  }

  else if ( a2 )
  {
    if ( *(_DWORD *)(v2 + 12) > 16u )
    {
      OpenSSLDie("evp_lib.c", 124, "j <= sizeof(c->iv)");
    }

    return ASN1_TYPE_set_octetstring(a2, a1 + 4, *(_DWORD *)(v2 + 12));
  }
  else
  {
    return 0;
  }
}
