int __fastcall ASN1_INTEGER_set(int *a1, int a2)
{
  bool v4; // cc
  void *v5; // r0
  _BYTE *v6; // r0
  int v7; // r4
  int v8; // r1
  int v9; // r3
  int v10; // r1
  int v11; // r6
  int v12; // r3
  int v13; // r2
  char v14; // r1
  int result; // r0
  _BYTE v16[8]; // [sp+8h] [bp-8h]

  v4 = *a1 <= 4;
  a1[1] = 2;
  if ( v4 )
  {
    v5 = (void *)a1[2];
    if ( v5 )
    {
      CRYPTO_free(v5);
    }

    v6 = CRYPTO_malloc(5, (int)"a_int.c", 356);
    a1[2] = (int)v6;
    if ( !v6 )
    {
      goto LABEL_x905A;
    }

    *v6 = 0;
    v6[1] = 0;
    v6[2] = 0;
    v6[3] = 0;
    v6[4] = 0;
  }

  v7 = a1[2];
  if ( !v7 )
  {
LABEL_x905A:
    ERR_put_error(13, 118, 65, (int)"a_int.c", 360);
    return 0;
  }

  if ( a2 < 0 )
  {
    v8 = -a2;
    a1[1] = 258;
    goto LABEL_x9016;
  }

  if ( a2 )
  {
    v8 = a2;

LABEL_x9016:
    v16[0] = v8;
    if ( v8 >> 8 )
    {
      v16[1] = BYTE1(v8);
      v9 = v8 >> 16;
      if ( v8 >> 16 )
      {
        v10 = v8 >> 24;
        v16[2] = v9;
        v11 = 3;
        if ( v10 )
        {
          v16[3] = v10;
          goto LABEL_x9036;
        }
      }
      else
      {
        v11 = 2;
      }
    }
    else
    {
      v11 = 1;
    }

    --v11;

LABEL_x9036:
    v12 = v11;
    v13 = 0;
    while ( 1 )
    {
      v14 = v16[v12--];
      *(_BYTE *)(v7 + v13++) = v14;
      if ( v12 < 0 )
      {
        break;
      }

      v7 = a1[2];
    }

    a2 = (v11 & ~(v11 >> 31)) + 1;
  }

  result = 1;
  *a1 = a2;
  return result;
}
