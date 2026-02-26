int __fastcall asn1_check_tlen_constprop_1(
        _DWORD *a1,
        _DWORD *a2,
        _BYTE *a3,
        _BYTE *a4,
        _BYTE *a5,
        int *a6,
        int a7,
        int a8,
        int a9)
{
  int v13; // r6
  int v14; // r5
  int v15; // r1
  int v16; // r2
  int v17; // r3
  int v18; // r3
  int result; // r0
  int object; // r0
  int v21; // r1
  int v22; // r3
  int v23; // r2
  int v24; // r1
  int v25; // r1
  int v26; // [sp+Ch] [bp-18h]
  int v27; // [sp+10h] [bp-14h] BYREF
  int v28; // [sp+14h] [bp-10h] BYREF
  int v29; // [sp+18h] [bp-Ch] BYREF
  _DWORD v30[2]; // [sp+1Ch] [bp-8h] BYREF

  v13 = *a6;
  v30[0] = *a6;
  if ( a9 )
  {
    if ( *(_BYTE *)a9 )
    {
      v14 = *(_DWORD *)(a9 + 4);
      v15 = *(_DWORD *)(a9 + 8);
      v16 = *(_DWORD *)(a9 + 16);
      v17 = *(_DWORD *)(a9 + 12);
      v30[0] = v13 + *(_DWORD *)(a9 + 20);
      v29 = v15;
      v28 = v16;
      v27 = v17;
    }
    else
    {
      object = ASN1_get_object(v30, &v29, &v27, &v28, a7);
      v21 = v30[0];
      LOBYTE(v14) = object;
      v22 = v29;
      *(_DWORD *)(a9 + 4) = object;
      v23 = v21 - v13;
      v24 = v28;
      *(_DWORD *)(a9 + 20) = v23;
      *(_DWORD *)(a9 + 8) = v22;
      *(_DWORD *)(a9 + 16) = v24;
      v25 = v27;
      *(_BYTE *)a9 = 1;
      *(_DWORD *)(a9 + 12) = v25;
      if ( (object & 0x81) == 0 && a7 < v22 + v23 )
      {
        v26 = object & 0x81;
        ERR_put_error(13, 104, 155, (int)"tasn_dec.c", 1178);
        *(_BYTE *)a9 = v26;
        return v26;
      }
    }
  }
  else
  {
    LOBYTE(v14) = ASN1_get_object(v30, &v29, &v27, &v28, a7);
  }

  if ( (v14 & 0x80) != 0 )
  {
    ERR_put_error(13, 104, 102, (int)"tasn_dec.c", 1186);
    result = a9;
    if ( a9 )
    {
      *(_BYTE *)a9 = 0;
      return 0;
    }
  }
  else
  {
    v18 = v30[0];
    if ( (v14 & 1) != 0 )
    {
      v29 = a7 + v13 - v30[0];
    }

    if ( a4 )
    {
      *a4 = v14 & 1;
    }

    if ( a5 )
    {
      *a5 = v14 & 0x20;
    }

    if ( a1 )
    {
      *a1 = v29;
    }

    if ( a3 )
    {
      *a3 = v28;
    }

    if ( a2 )
    {
      *a2 = v27;
    }

    result = 1;
    *a6 = v18;
  }

  return result;
}
