int __fastcall asn1_d2i_read_bio(int a1, unsigned int **a2)
{
  int v4; // r0
  int result; // r0
  unsigned int *v6; // r5
  unsigned int v7; // r4
  unsigned int v8; // r7
  int v9; // r11
  int v10; // r9
  int v11; // r0
  bool v12; // cf
  unsigned __int8 *v13; // r9
  char object; // r10
  unsigned int v15; // r3
  unsigned int v16; // r10
  unsigned int v17; // r7
  unsigned int v18; // r9
  int v19; // r8
  int v20; // r0
  unsigned int **v21; // r8
  int v22; // r2
  int v23; // r2
  int v24; // r2
  int v25; // [sp+0h] [bp-2Ch]
  unsigned int **v26; // [sp+10h] [bp-1Ch]
  unsigned int v27; // [sp+14h] [bp-18h]
  unsigned __int8 *v28; // [sp+18h] [bp-14h] BYREF
  unsigned int v29; // [sp+1Ch] [bp-10h] BYREF
  int v30; // [sp+20h] [bp-Ch] BYREF
  int v31; // [sp+24h] [bp-8h] BYREF

  v4 = BUF_MEM_new();
  if ( !v4 )
  {
    ERR_put_error(13, 107, 65, (int)"crypto/asn1/a_d2i_fp.c", 110);
    return -1;
  }

  v6 = (unsigned int *)v4;
  v7 = 0;
  ERR_clear_error();
  v8 = 0;
  v9 = 0;
  v26 = a2;
  while ( 1 )
  {
LABEL_x9786:
    v10 = v7 - v8;
    if ( v7 - v8 > 8 )
    {
      goto LABEL_x97D4;
    }

LABEL_x9790:
    if ( v7 > v8 + 8 || !BUF_MEM_grow_clean(v6, v8 + 8) )
    {
      v24 = 120;
      goto LABEL_x9914;
    }

    v11 = BIO_read(a1, v6[1] + v7, v8 + 8 - v7);
    if ( ((v8 == v7) & ((unsigned int)v11 >> 31)) != 0 )
    {
      v23 = 125;

LABEL_x98F8:
      ERR_put_error(13, 107, 142, (int)"crypto/asn1/a_d2i_fp.c", v23);
      goto LABEL_x98E6;
    }

    if ( v11 <= 0 )
    {
      goto LABEL_x97D4;
    }

    v12 = __CFADD__(v11, v7);
    v7 += v11;
    if ( v12 )
    {
      v22 = 130;
      goto LABEL_x98DA;
    }

    v10 = v7 - v8;
    while ( 1 )
    {
LABEL_x97D4:
      v25 = v10;
      v13 = (unsigned __int8 *)(v6[1] + v8);
      v28 = v13;
      object = ASN1_get_object(&v28, (int *)&v29, &v30, &v31, v25);
      if ( object < 0 )
      {
        if ( (ERR_peek_error() & 0xFFF) != 155 )
        {
          goto LABEL_x98E6;
        }

        ERR_clear_error();
      }

      v8 += v28 - v13;
      if ( (object & 1) == 0 )
      {
        break;
      }

      if ( v9 == -1 )
      {
        ERR_put_error(13, 107, 123, (int)"crypto/asn1/a_d2i_fp.c", 156);
        goto LABEL_x98E6;
      }

      v10 = v7 - v8;
      ++v9;
      if ( v7 - v8 <= 8 )
      {
        goto LABEL_x9790;
      }
    }

    if ( !v9 || v29 )
    {
      break;
    }

    if ( !v30 && !--v9 )
    {
      v21 = v26;
      result = v8;

LABEL_x98C8:
      if ( result >= 0 )
      {
        *v21 = v6;
        return result;
      }

      v22 = 225;
      goto LABEL_x98DA;
    }
  }

  v15 = v29 + v8;
  if ( v29 <= v7 - v8 )
  {
    goto LABEL_x9892;
  }

  v16 = v15 - v7;
  if ( (int)(v15 - v7) < 0 || v7 > v15 )
  {
    v22 = 177;
    goto LABEL_x98DA;
  }

  if ( !v16 )
  {
LABEL_x9892:
    if ( v8 <= v15 )
    {
      if ( v9 )
      {
        v8 = v15;
        goto LABEL_x9786;
      }

      result = v15;
      v21 = v26;
      goto LABEL_x98C8;
    }

    v22 = 213;

LABEL_x98DA:
    ERR_put_error(13, 107, 155, (int)"crypto/asn1/a_d2i_fp.c", v22);
    goto LABEL_x98E6;
  }

  v27 = v8;
  v17 = 16384;
  while ( 1 )
  {
    v18 = v17;
    if ( v17 >= v16 )
    {
      v18 = v16;
    }

    if ( !BUF_MEM_grow_clean(v6, v18 + v7) )
    {
      break;
    }

    v19 = v18;
    do
    {
      v20 = BIO_read(a1, v6[1] + v7, v19);
      v7 += v20;
      if ( v20 <= 0 )
      {
        v23 = 198;
        goto LABEL_x98F8;
      }

      v19 -= v20;
    }
    while ( v19 );

    if ( v17 <= 1073741822 )
    {
      v17 *= 2;
    }

    v16 -= v18;
    if ( !v16 )
    {
      v8 = v27;
      v15 = v29 + v27;
      goto LABEL_x9892;
    }
  }

  v24 = 190;

LABEL_x9914:
  ERR_put_error(13, 107, 65, (int)"crypto/asn1/a_d2i_fp.c", v24);

LABEL_x98E6:
  BUF_MEM_free((int)v6);
  return -1;
}
