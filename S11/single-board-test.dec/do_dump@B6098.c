int __fastcall do_dump(int a1, int (__fastcall *a2)(int, const char *, int), int a3, int *a4)
{
  int v8; // r3
  int v9; // r9
  int v10; // r2
  _BYTE *v11; // r10
  unsigned __int8 *v12; // r5
  unsigned int v13; // t1
  char v14; // r3
  unsigned __int8 *v16; // r5
  int v17; // r9
  unsigned __int8 *v18; // r8
  unsigned int v19; // t1
  char v20; // r3
  int v21; // r9
  _BYTE v22[4]; // [sp+0h] [bp-10h] BYREF
  _BYTE *v23; // [sp+4h] [bp-Ch] BYREF
  _DWORD v24[2]; // [sp+8h] [bp-8h] BYREF

  if ( !a2(a3, "#", 1) )
  {
    return -1;
  }

  if ( (a1 & 0x200) == 0 )
  {
    v16 = (unsigned __int8 *)a4[2];
    v17 = *a4;
    if ( a3 )
    {
      v18 = &v16[v17];
      while ( v18 != v16 )
      {
        v19 = *v16++;
        v20 = *((_BYTE *)&char_type + (v19 >> 4) + 128);
        BYTE1(v24[0]) = *((_BYTE *)&char_type + (v19 & 0xF) + 128);
        LOBYTE(v24[0]) = v20;
        if ( !a2(a3, (const char *)v24, 2) )
        {
          return -1;
        }
      }
    }

    if ( (v17 & 0x40000000) == 0 )
    {
      return 2 * v17 + 1;
    }

    return -1;
  }

  v8 = a4[1];
  v24[1] = a4;
  v24[0] = v8;
  v9 = i2d_ASN1_TYPE(v24, 0, a1 << 22);
  v11 = CRYPTO_malloc(v9, (int)"a_strex.c", 317);
  if ( !v11 )
  {
    return -1;
  }

  v23 = v11;
  i2d_ASN1_TYPE(v24, &v23, v10);
  if ( a3 && v11 != &v11[v9] )
  {
    v12 = v11;
    while ( 1 )
    {
      v13 = *v12++;
      v14 = *((_BYTE *)&char_type + (v13 >> 4) + 128);
      v22[1] = *((_BYTE *)&char_type + (v13 & 0xF) + 128);
      v22[0] = v14;
      if ( !a2(a3, v22, 2) )
      {
        break;
      }

      if ( &v11[v9] == v12 )
      {
        goto LABEL_x180;
      }
    }

    CRYPTO_free(v11);
    return -1;
  }

LABEL_x180:
  v21 = 2 * v9;
  CRYPTO_free(v11);
  if ( v21 < 0 )
  {
    return -1;
  }

  return v21 + 1;
}
