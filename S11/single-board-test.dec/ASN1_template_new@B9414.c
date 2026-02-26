int __fastcall ASN1_template_new(int *a1, int *a2)
{
  int v2; // r2
  int v4; // r1
  _DWORD *v6; // r0

  v2 = *a2;
  v4 = a2[4];
  if ( (v2 & 1) != 0 )
  {
    if ( (v2 & 0x306) != 0 )
    {
      *a1 = 0;
    }
    else
    {
      asn1_item_clear(a1, v4);
    }

    return 1;
  }

  else if ( (v2 & 0x300) != 0 )
  {
    *a1 = 0;
    return 1;
  }

  else if ( (v2 & 6) != 0 )
  {
    v6 = sk_new_null();
    if ( v6 )
    {
      *a1 = (int)v6;
      return 1;
    }
    else
    {
      ERR_put_error(13, 133, 65, (int)"tasn_new.c", 277);
      return 0;
    }
  }
  else
  {
    return asn1_item_ex_combine_new(a1, v4, v2 & 0x400);
  }
}
