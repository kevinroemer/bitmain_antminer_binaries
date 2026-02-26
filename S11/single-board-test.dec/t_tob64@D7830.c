char *__fastcall t_tob64(char *result, unsigned __int8 *a2, int a3)
{
  int v4; // r6
  unsigned int v5; // r5
  unsigned int v6; // r7
  int v7; // r12
  unsigned __int8 *v8; // r1
  unsigned int v9; // r4
  char *v10; // r3
  int v11; // r2
  int v12; // r7
  char v13; // r2
  int v14; // r12
  int v15; // r2

  v4 = a3 % 3;
  if ( a3 % 3 == 1 )
  {
    v5 = *a2;
    v6 = 0;
  }

  else if ( v4 == 2 )
  {
    v6 = *a2;
    v5 = a2[1];
  }
  else
  {
    v5 = 0;
    v6 = 0;
  }

  LOBYTE(v7) = 0;
  v8 = &a2[v4];
  v9 = 0;
  v10 = result;
  while ( 1 )
  {
    v14 = v7 & 1;
    if ( v9 >> 2 )
    {
      v15 = v14 | 1;
    }
    else
    {
      v15 = v14;
    }

    if ( v15 )
    {
      v11 = (v6 >> 4) | (16 * (v9 & 3));
      *v10++ = b64table[v9 >> 2];

LABEL_x882:
      v12 = (v5 >> 6) | (4 * (v6 & 0xF));
      *v10++ = b64table[v11];

LABEL_x894:
      v7 = v5 & 0x3F;
      *v10++ = b64table[v12];

LABEL_x89E:
      v13 = b64table[v7];
      LOBYTE(v7) = 1;
      *v10++ = v13;
      goto LABEL_x8AA;
    }

    v11 = (v6 >> 4) | (16 * (v9 & 3));
    if ( v11 )
    {
      goto LABEL_x882;
    }

    v12 = (v5 >> 6) | (4 * (v6 & 0xF));
    if ( v12 )
    {
      goto LABEL_x894;
    }

    v7 = v5 & 0x3F;
    if ( (v5 & 0x3F) != 0 )
    {
      goto LABEL_x89E;
    }

LABEL_x8AA:
    v8 += 3;
    if ( v4 >= a3 )
    {
      break;
    }

    v9 = *(v8 - 3);
    v4 += 3;
    v6 = *(v8 - 2);
    v5 = *(v8 - 1);
  }

  *v10 = 0;
  return result;
}
