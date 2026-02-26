int __fastcall asn1_check_tlen_constprop_1(
        _DWORD *a1,
        _DWORD *a2,
        _BYTE *a3,
        _BYTE *a4,
        _BYTE *a5,
        unsigned __int8 **a6,
        int a7,
        int a8,
        int a9)
{
  unsigned __int8 *v13; // r5
  int v14; // r3
  int v15; // r1
  int object; // r0
  unsigned __int8 *v17; // r3
  int v18; // r2
  int v19; // r6
  int v21; // r2
  int v22; // r6
  int v23; // [sp+8h] [bp-14h] BYREF
  int v24; // [sp+Ch] [bp-10h] BYREF
  int v25; // [sp+10h] [bp-Ch] BYREF
  unsigned __int8 *v26[2]; // [sp+14h] [bp-8h] BYREF

  v13 = *a6;
  v26[0] = *a6;
  if ( !a9 )
  {
    LOBYTE(object) = ASN1_get_object(v26, &v25, &v23, &v24, a7);
    if ( (object & 0x80) == 0 )
    {
      v17 = v26[0];
      goto LABEL_x430;
    }

    v19 = 0;
    ERR_put_error(13, 104, 102, "crypto/asn1/tasn_dec.c", 1137);
    return v19;
  }

  if ( *(_BYTE *)a9 )
  {
    v14 = *(_DWORD *)(a9 + 20);
    v15 = *(_DWORD *)(a9 + 16);
    v25 = *(_DWORD *)(a9 + 8);
    object = *(_DWORD *)(a9 + 4);
    v17 = &v13[v14];
    v18 = *(_DWORD *)(a9 + 12);
    v26[0] = v17;
    v24 = v15;
    v23 = v18;
    goto LABEL_x42C;
  }

  object = ASN1_get_object(v26, &v25, &v23, &v24, a7);
  v17 = v26[0];
  v21 = v25;
  *(_DWORD *)(a9 + 16) = v24;
  v22 = v23;
  *(_DWORD *)(a9 + 4) = object;
  *(_DWORD *)(a9 + 20) = v17 - v13;
  *(_DWORD *)(a9 + 12) = v22;
  v19 = object & 0x81;
  *(_DWORD *)(a9 + 8) = v21;
  *(_BYTE *)a9 = 1;
  if ( (object & 0x81) == 0 && a7 < v21 + v17 - v13 )
  {
    ERR_put_error(13, 104, 155, "crypto/asn1/tasn_dec.c", 1129);
    *(_BYTE *)a9 = v19;
    return v19;
  }

LABEL_x42C:
  if ( (object & 0x80) == 0 )
  {
LABEL_x430:
    if ( (object & 1) != 0 )
    {
      v25 = a7 - (v17 - v13);
    }

    if ( a4 )
    {
      *a4 = object & 1;
    }

    if ( a5 )
    {
      *a5 = object & 0x20;
    }

    if ( a1 )
    {
      *a1 = v25;
    }

    if ( a3 )
    {
      *a3 = v24;
    }

    if ( a2 )
    {
      *a2 = v23;
    }

    v19 = 1;
    *a6 = v17;
    return v19;
  }

  ERR_put_error(13, 104, 102, "crypto/asn1/tasn_dec.c", 1137);
  *(_BYTE *)a9 = 0;
  return 0;
}
