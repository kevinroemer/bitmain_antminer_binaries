int __fastcall do_dump(__int16 a1, int (__fastcall *a2)(int, const char *, int), int a3, int *a4)
{
  signed int v8; // r3
  int v9; // r9
  _BYTE *v10; // r10
  unsigned __int8 *v11; // r5
  unsigned int v12; // t1
  char v13; // r3
  unsigned __int8 *v15; // r5
  int v16; // r9
  unsigned __int8 *v17; // r8
  unsigned int v18; // t1
  char v19; // r3
  int v20; // r9
  _BYTE v21[4]; // [sp+0h] [bp-10h] BYREF
  void *v22; // [sp+4h] [bp-Ch] BYREF
  signed int v23[2]; // [sp+8h] [bp-8h] BYREF

  if ( !a2(a3, "#", 1) )
  {
    return -1;
  }

  if ( (a1 & 0x200) == 0 )
  {
    v15 = (unsigned __int8 *)a4[2];
    v16 = *a4;
    if ( a3 )
    {
      v17 = &v15[v16];
      while ( v17 != v15 )
      {
        v18 = *v15++;
        v19 = *((_BYTE *)&char_type + (v18 >> 4) + 128);
        BYTE1(v23[0]) = *((_BYTE *)&char_type + (v18 & 0xF) + 128);
        LOBYTE(v23[0]) = v19;
        if ( !a2(a3, (const char *)v23, 2) )
        {
          return -1;
        }
      }
    }

    if ( (v16 & 0x40000000) == 0 )
    {
      return 2 * v16 + 1;
    }

    return -1;
  }

  v8 = a4[1];
  v23[1] = (signed int)a4;
  v23[0] = v8;
  v9 = i2d_ASN1_TYPE(v23, nullptr);
  v10 = CRYPTO_malloc(v9, (int)"a_strex.c", 317);
  if ( !v10 )
  {
    return -1;
  }

  v22 = v10;
  i2d_ASN1_TYPE(v23, &v22);
  if ( a3 && v10 != &v10[v9] )
  {
    v11 = v10;
    while ( 1 )
    {
      v12 = *v11++;
      v13 = *((_BYTE *)&char_type + (v12 >> 4) + 128);
      v21[1] = *((_BYTE *)&char_type + (v12 & 0xF) + 128);
      v21[0] = v13;
      if ( !a2(a3, v21, 2) )
      {
        break;
      }

      if ( &v10[v9] == v11 )
      {
        goto LABEL_x3810;
      }
    }

    CRYPTO_free(v10);
    return -1;
  }

LABEL_x3810:
  v20 = 2 * v9;
  CRYPTO_free(v10);
  if ( v20 < 0 )
  {
    return -1;
  }

  return v20 + 1;
}
