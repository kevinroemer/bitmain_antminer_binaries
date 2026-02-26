void __fastcall ASN1_template_free(void **a1, _DWORD *a2)
{
  _DWORD *v4; // r5
  int v5; // r4
  void *v6; // r0
  int v7; // r1
  bool v8; // cc
  unsigned int v9; // r1
  void *v10; // [sp+4h] [bp-8h] BYREF

  if ( (*a2 & 6) != 0 )
  {
    v4 = *a1;
    v5 = 0;
    while ( 1 )
    {
      v8 = v5 < sk_num((int)v4);
      v9 = v5++;
      if ( !v8 )
      {
        break;
      }

      v6 = (void *)sk_value(v4, v9);
      v7 = a2[4];
      v10 = v6;
      asn1_item_combine_free(&v10, v7, 0);
    }

    sk_free(v4);
    *a1 = nullptr;
  }
  else
  {
    asn1_item_combine_free(a1, a2[4], *a2 & 0x400);
  }
}
