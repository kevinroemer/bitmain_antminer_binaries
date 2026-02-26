_DWORD *__fastcall ASN1_TYPE_pack_sequence(int a1, int a2, int *a3)
{
  int v4; // r6
  _DWORD *v5; // r4
  int v7; // r0

  v4 = ASN1_item_pack(a2, a1, 0);
  if ( v4 )
  {
    if ( a3 )
    {
      v5 = (_DWORD *)*a3;
      if ( *a3 )
      {
LABEL_x45A:
        ASN1_TYPE_set(v5, 16, v4);
        return v5;
      }

      v7 = ASN1_TYPE_new();
      v5 = (_DWORD *)v7;
      if ( v7 )
      {
        *a3 = v7;
        goto LABEL_x45A;
      }
    }
    else
    {
      v5 = (_DWORD *)ASN1_TYPE_new();
      if ( v5 )
      {
        goto LABEL_x45A;
      }
    }

    ASN1_OCTET_STRING_free(v4);
  }

  return nullptr;
}
