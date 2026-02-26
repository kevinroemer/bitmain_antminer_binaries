int __fastcall ASN1_get_object(unsigned __int8 **a1, int *a2, int *a3, int *a4, int a5)
{
  unsigned __int8 *v6; // r6
  unsigned __int8 v7; // r0
  int v8; // r8
  int v9; // r7
  int v11; // r7
  char *v12; // r12
  int v13; // r8
  char v14; // r9
  char v15; // t1
  int v16; // r6
  int v17; // r3
  int v18; // r9
  int v19; // r2
  unsigned __int8 *v20; // r8
  int v21; // r7
  unsigned __int8 *v22; // r7
  unsigned __int8 *v23; // r12
  int v24; // t1
  unsigned __int8 *v25; // [sp+Ch] [bp-8h]

  v6 = *a1;
  if ( !a5 )
  {
    goto LABEL_x2BA;
  }

  v7 = *v6;
  v8 = *v6 & 0x1F;
  if ( v8 == 31 )
  {
    v11 = a5 - 1;
    if ( a5 == 1 )
    {
      goto LABEL_x2BA;
    }

    v12 = (char *)(v6 + 1);
    v13 = 0;
    v25 = v6;
    while ( 1 )
    {
      v15 = *v12++;
      v14 = v15;
      v16 = v15 & 0x7F;
      if ( (v15 & 0x80) == 0 )
      {
        break;
      }

      --v11;
      v13 = v16 | (v13 << 7);
      if ( !v11 || v13 > 16777215 )
      {
        goto LABEL_x2BA;
      }
    }

    v9 = v11 - 1;
    v6 = v25;
    if ( !v9 )
    {
      goto LABEL_x2BA;
    }

    v8 = v14 & 0x7F | (v13 << 7);
  }
  else
  {
    v9 = a5 - 1;
    if ( a5 == 1 )
    {
      goto LABEL_x2BA;
    }

    v12 = (char *)(v6 + 1);
  }

  *a3 = v8;
  *a4 = v7 & 0xC0;
  if ( v9 <= 0 )
  {
    goto LABEL_x2BA;
  }

  v17 = (unsigned __int8)*v12;
  v18 = v7 & 0x20;
  if ( v17 == 128 )
  {
    v19 = 0;
    *a2 = 0;
    if ( (v7 & 0x20) == 0 )
    {
      goto LABEL_x2BA;
    }

    v20 = (unsigned __int8 *)(v12 + 1);
    v21 = 1;
  }
  else
  {
    v19 = v17 & 0x7F;
    v20 = (unsigned __int8 *)(v12 + 1);
    if ( (v17 & 0x80) != 0 )
    {
      if ( (unsigned int)v19 > 4 || v9 == 1 )
      {
        goto LABEL_x2BA;
      }

      v22 = (unsigned __int8 *)&v12[v9];
      v23 = (unsigned __int8 *)&v12[v19 + 1];
      v19 = 0;
      while ( v20 != v23 )
      {
        v24 = *v20++;
        v19 = v24 | (v19 << 8);
        if ( v20 == v22 )
        {
          goto LABEL_x2BA;
        }
      }
    }

    if ( v19 < 0 )
    {
LABEL_x2BA:
      ERR_put_error(13, 114, 123, (int)"asn1_lib.c", 157);
      return 128;
    }

    *a2 = v19;
    v21 = 0;
  }

  if ( v6 - v20 + a5 < v19 )
  {
    v18 = (unsigned __int8)v18 | 0x80;
    ERR_put_error(13, 114, 155, (int)"asn1_lib.c", 147);
  }

  *a1 = v20;
  return v18 | v21;
}
