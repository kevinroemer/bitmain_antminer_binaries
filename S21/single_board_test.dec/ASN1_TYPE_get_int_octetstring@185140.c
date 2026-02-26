int __fastcall ASN1_TYPE_get_int_octetstring(_DWORD *a1, _DWORD *a2, void *a3, signed int a4)
{
  int v5; // r4
  int v6; // r5
  _DWORD *v10; // r0
  const void *v11; // r0
  size_t v12; // r2

  if ( *a1 != 16
    || !a1[1]
    || (v10 = (_DWORD *)ASN1_TYPE_unpack_sequence((int)&asn1_int_oct_it, a1), (v5 = (int)v10) == 0) )
  {
    v5 = 0;

LABEL_x14E:
    v6 = -1;
    ERR_put_error(13, 134, 109, (int)"crypto/asn1/evp_asn1.c", 111);
    goto LABEL_x164;
  }

  if ( a2 )
  {
    *a2 = *v10;
  }

  v6 = ASN1_STRING_length(v10[1]);
  if ( a3 )
  {
    v11 = (const void *)ASN1_STRING_get0_data(*(_DWORD *)(v5 + 4));
    v12 = a4;
    if ( a4 >= v6 )
    {
      v12 = v6;
    }

    memcpy(a3, v11, v12);
  }

  if ( v6 == -1 )
  {
    goto LABEL_x14E;
  }

LABEL_x164:
  ASN1_item_free(v5, (int)&asn1_int_oct_it);
  return v6;
}
