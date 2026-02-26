int __fastcall EVP_CIPHER_get_asn1_iv(int a1, int a2)
{
  int octetstring; // r6
  signed int v4; // r4

  octetstring = a2;
  if ( a2 )
  {
    v4 = *(_DWORD *)(*(_DWORD *)a1 + 12);
    if ( (unsigned int)v4 > 16 )
    {
      OpenSSLDie("evp_lib.c", 107, "l <= sizeof(c->iv)");
    }

    octetstring = ASN1_TYPE_get_octetstring(a2, (void *)(a1 + 16));
    if ( octetstring == v4 )
    {
      if ( v4 > 0 )
      {
        memcpy((void *)(a1 + 32), (const void *)(a1 + 16), v4);
      }
    }
    else
    {
      return -1;
    }
  }

  return octetstring;
}
