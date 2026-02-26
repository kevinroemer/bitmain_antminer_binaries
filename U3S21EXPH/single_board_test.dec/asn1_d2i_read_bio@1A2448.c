int __fastcall asn1_d2i_read_bio(_DWORD *a1, unsigned int **a2)
{
  unsigned int *v4; // r7
  unsigned int v5; // r4
  int v6; // r6
  int v7; // r9
  int v8; // r5
  int v9; // r0
  bool v10; // cf
  unsigned __int8 *v11; // r5
  int object; // r0
  unsigned int v13; // r1
  int result; // r0
  int v15; // r3
  unsigned int v16; // r1
  int v17; // r5
  int v18; // r0
  int v19; // r3
  int v20; // r3
  int v21; // [sp+0h] [bp-3Ch]
  unsigned __int8 *v22; // [sp+Ch] [bp-30h] BYREF
  int v23; // [sp+18h] [bp-24h]
  int v24; // [sp+1Ch] [bp-20h] BYREF
  int v25; // [sp+20h] [bp-1Ch] BYREF
  unsigned int v26[6]; // [sp+24h] [bp-18h] BYREF

  v4 = BUF_MEM_new();
  if ( !v4 )
  {
    ERR_put_error(13, 107, 65, (int)"a_d2i_fp.c", 157);
    return -1;
  }

  v5 = 0;
  v6 = 0;
  v7 = 0;
  ERR_clear_error();
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v8 = v5 - v6;
        if ( v5 - v6 <= 8 )
        {
          if ( v5 > v6 + 8 || !BUF_MEM_grow_clean(v4, v6 + 8) )
          {
            v20 = 167;
            goto LABEL_x576;
          }

          v9 = BIO_read(a1, v4[1] + v5, v6 + 8 - v5);
          if ( ((v5 == v6) & ((unsigned int)v9 >> 31)) != 0 )
          {
            v19 = 172;

LABEL_x532:
            ERR_put_error(13, 107, 142, (int)"a_d2i_fp.c", v19);
            goto LABEL_x540;
          }

          if ( v9 > 0 )
          {
            v10 = __CFADD__(v9, v5);
            v5 += v9;
            if ( v10 )
            {
              v15 = 177;

LABEL_x58C:
              ERR_put_error(13, 107, 155, (int)"a_d2i_fp.c", v15);
              goto LABEL_x540;
            }

            v8 = v5 - v6;
          }
        }

        v21 = v8;
        v11 = (unsigned __int8 *)(v4[1] + v6);
        v22 = v11;
        object = ASN1_get_object(&v22, (int *)v26, &v24, &v25, v21);
        v23 = object;
        if ( (object & 0x80) != 0 )
        {
          if ( (ERR_peek_error() & 0xFFF) != 155 )
          {
            goto LABEL_x540;
          }

          ERR_clear_error();
          LOBYTE(object) = v23;
        }

        v6 += v22 - v11;
        if ( (object & 1) == 0 )
        {
          break;
        }

        ++v7;
      }

      v13 = v26[0];
      if ( !v7 || v26[0] )
      {
        break;
      }

      if ( !v24 && !--v7 )
      {
LABEL_x4EA:
        result = v6;
        if ( v6 >= 0 )
        {
          *a2 = v4;
          return result;
        }

        v15 = 258;
        goto LABEL_x58C;
      }
    }

    if ( v26[0] > v5 - v6 )
    {
      break;
    }

LABEL_x566:
    v10 = __CFADD__(v13, v6);
    v6 += v13;
    if ( v10 )
    {
      v15 = 246;
      goto LABEL_x58C;
    }

    if ( !v7 )
    {
      goto LABEL_x4EA;
    }
  }

  v16 = v26[0] + v6;
  v17 = v26[0] + v6 - v5;
  if ( v17 < 0 || v5 > v16 )
  {
    v15 = 223;
    goto LABEL_x58C;
  }

  if ( BUF_MEM_grow_clean(v4, v16) )
  {
    if ( v17 )
    {
      while ( 1 )
      {
        v18 = BIO_read(a1, v4[1] + v5, v17);
        v5 += v18;
        if ( v18 <= 0 )
        {
          break;
        }

        v17 -= v18;
        if ( !v17 )
        {
          goto LABEL_x564;
        }
      }

      v19 = 234;
      goto LABEL_x532;
    }

LABEL_x564:
    v13 = v26[0];
    goto LABEL_x566;
  }

  v20 = 227;

LABEL_x576:
  ERR_put_error(13, 107, 65, (int)"a_d2i_fp.c", v20);

LABEL_x540:
  BUF_MEM_free(v4);
  return -1;
}
