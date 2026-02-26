char *__fastcall i2d_ASN1_OBJECT(char *result, void **a2)
{
  char *v2; // r4
  char *v4; // r5
  char *v5; // r0
  bool v6; // zf
  int v7; // r3
  int v8; // r2
  char *v9; // r0
  char *v10; // r8
  void *dest; // [sp+Ch] [bp-24h] BYREF

  if ( result )
  {
    v2 = *((char **)result + 4);
    if ( !v2 )
    {
      return v2;
    }

    v4 = result;
    v5 = (char *)ASN1_object_size(0, *((_DWORD *)result + 3), 6);
    v6 = v5 + 1 == nullptr;
    if ( v5 != (char *)-1 )
    {
      v6 = a2 == nullptr;
    }

    v2 = v5;
    v7 = v6;
    if ( v6 )
    {
      return v2;
    }
    else
    {
      if ( *a2 )
      {
        v8 = *((_DWORD *)v4 + 3);
        dest = *a2;
        ASN1_put_object((_BYTE **)&dest, v7, v8, 6, v7);
        memcpy(dest, *((const void **)v4 + 4), *((_DWORD *)v4 + 3));
        v9 = (char *)dest + *((_DWORD *)v4 + 3);

LABEL_x36C:
        *a2 = v9;
        return v2;
      }

      v10 = (char *)CRYPTO_malloc(v5);
      dest = v10;
      if ( v10 )
      {
        ASN1_put_object((_BYTE **)&dest, 0, *((_DWORD *)v4 + 3), 6, 0);
        memcpy(dest, *((const void **)v4 + 4), *((_DWORD *)v4 + 3));
        v9 = v10;
        goto LABEL_x36C;
      }

      ERR_put_error(13, 143, 65, (int)"crypto/asn1/a_object.c", 35);
      return nullptr;
    }
  }

  return result;
}
