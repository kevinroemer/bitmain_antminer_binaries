int __fastcall asn1_check_tlen(
        _DWORD *a1,
        _DWORD *a2,
        _BYTE *a3,
        _BYTE *a4,
        _BYTE *a5,
        int *a6,
        int a7,
        int a8,
        int a9,
        char a10,
        int a11)
{
  int v15; // r5
  int v16; // r1
  int v17; // r2
  int v18; // r3
  int object; // r0
  int v21; // r6
  int v22; // r3
  int v23; // r2
  int v24; // r6
  int v25; // r6
  int v26; // r3
  int v27; // [sp+Ch] [bp-18h]
  int v28; // [sp+10h] [bp-14h] BYREF
  int v29; // [sp+14h] [bp-10h] BYREF
  int v30; // [sp+18h] [bp-Ch] BYREF
  _DWORD v31[2]; // [sp+1Ch] [bp-8h] BYREF

  v15 = *a6;
  v31[0] = *a6;
  if ( a11 )
  {
    if ( *(_BYTE *)a11 )
    {
      v16 = *(_DWORD *)(a11 + 8);
      v17 = *(_DWORD *)(a11 + 16);
      v18 = *(_DWORD *)(a11 + 12);
      v31[0] = v15 + *(_DWORD *)(a11 + 20);
      object = *(_DWORD *)(a11 + 4);
      v30 = v16;
      v29 = v17;
      v28 = v18;
    }
    else
    {
      object = ASN1_get_object(v31, &v30, &v28, &v29, a7);
      v21 = v31[0];
      v22 = v30;
      *(_DWORD *)(a11 + 4) = object;
      v23 = v21 - v15;
      v24 = v29;
      *(_DWORD *)(a11 + 20) = v23;
      *(_DWORD *)(a11 + 8) = v22;
      *(_DWORD *)(a11 + 16) = v24;
      v25 = v28;
      *(_BYTE *)a11 = 1;
      *(_DWORD *)(a11 + 12) = v25;
      if ( (object & 0x81) == 0 && a7 < v22 + v23 )
      {
        v27 = object & 0x81;
        ERR_put_error(13, 104, 155, (int)"tasn_dec.c", 1178);
        *(_BYTE *)a11 = v27;
        return v27;
      }
    }
  }
  else
  {
    LOBYTE(object) = ASN1_get_object(v31, &v30, &v28, &v29, a7);
  }

  if ( (object & 0x80) != 0 )
  {
    ERR_put_error(13, 104, 102, (int)"tasn_dec.c", 1186);
    if ( a11 )
    {
      *(_BYTE *)a11 = 0;
      return 0;
    }

    return 0;
  }

  if ( a8 >= 0 )
  {
    if ( a8 == v28 && a9 == v29 )
    {
      if ( a11 )
      {
        *(_BYTE *)a11 = 0;
      }

      goto LABEL_x5C8;
    }

    if ( a10 )
    {
      return -1;
    }

    if ( a11 )
    {
      *(_BYTE *)a11 = 0;
    }

    ERR_put_error(13, 104, 168, (int)"tasn_dec.c", 1198);
    return 0;
  }

LABEL_x5C8:
  v26 = v31[0];
  if ( (object & 1) != 0 )
  {
    v30 = v15 - v31[0] + a7;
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
    *a1 = v30;
  }

  if ( a3 )
  {
    *a3 = v29;
  }

  if ( a2 )
  {
    *a2 = v28;
  }

  *a6 = v26;
  return 1;
}
