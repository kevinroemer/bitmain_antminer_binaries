int __fastcall ASN1_TYPE_get_octetstring(_DWORD *a1, void *dest, signed int a3)
{
  int v3; // r3
  signed int v4; // r4

  if ( *a1 == 4 && (v3 = a1[1]) != 0 )
  {
    v4 = *(_DWORD *)v3;
    if ( a3 >= *(_DWORD *)v3 )
    {
      a3 = *(_DWORD *)v3;
    }

    memcpy(dest, *(const void **)(v3 + 8), a3);
  }
  else
  {
    ERR_put_error(13, 135, 109, (int)"evp_asn1.c", 85);
    return -1;
  }

  return v4;
}
