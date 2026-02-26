int __fastcall Curl_sasl_digest_get_pair(int a1, _BYTE *a2, _BYTE *a3, _DWORD *a4)
{
  unsigned __int8 *v4; // r12
  int v5; // r4
  bool v6; // zf
  _BYTE *v7; // r6
  unsigned __int8 *v8; // r5
  unsigned __int8 *v9; // r7
  int v10; // t1
  bool v11; // zf
  unsigned int v13; // r1
  bool v14; // zf
  unsigned __int8 *v15; // r4
  int v16; // r6
  int v17; // r7
  int v18; // r5
  unsigned int v19; // t1
  unsigned int v20; // t1

  v5 = *(unsigned __int8 *)a1;
  v6 = v5 == 61;
  if ( v5 != 61 )
  {
    v6 = v5 == 0;
    *(_BYTE *)a1;
  }

  if ( !v6 )
  {
    v7 = a2;
    v8 = (unsigned __int8 *)(a1 + 1);
    v9 = (unsigned __int8 *)(a1 + 256);
    do
    {
      *v7++ = v5;
      a1 = (int)v8;
      v10 = *v8++;
      v5 = v10;
      a2 = v7;
      v11 = v10 == 61;
      if ( v10 != 61 )
      {
        v11 = v5 == 0;
      }
    }
    while ( !v11 && v8 != v9 );
  }

  *a2 = 0;
  if ( *(_BYTE *)a1 != 61 )
  {
    return 0;
  }

  v13 = *(unsigned __int8 *)(a1 + 1);
  v14 = v13 == 34;
  if ( v13 == 34 )
  {
    v13 = *(unsigned __int8 *)(a1 + 2);
  }
  else
  {
    v4 = (unsigned __int8 *)(a1 + 1);
  }

  if ( v14 )
  {
    v4 = (unsigned __int8 *)(a1 + 2);
  }
  else
  {
    a1 = 0;
  }

  if ( v14 )
  {
    a1 = 1;
  }

  if ( v13 )
  {
    v15 = v4 + 1;
    v16 = 1022;
    v17 = 0;
    while ( 1 )
    {
      if ( v13 == 34 )
      {
        if ( (a1 & (v17 ^ 1)) == 0 )
        {
          goto LABEL_x388;
        }

        v17 = 0;
        v18 = 0;
        goto LABEL_x390;
      }

      if ( v13 <= 34 )
      {
        break;
      }

      if ( v13 == 44 )
      {
        v18 = a1;
        if ( a1 )
        {
          goto LABEL_x388;
        }

        goto LABEL_x390;
      }

      if ( v13 != 92 || v17 )
      {
        goto LABEL_x388;
      }

      *a3++ = 92;
      v4 = v15;
      v20 = *v15++;
      v13 = v20;
      v18 = v16;
      v17 = 1;
      if ( !v20 )
      {
        goto LABEL_x3C0;
      }

LABEL_x398:
      v16 = v18 - 1;
      if ( !v18 )
      {
        goto LABEL_x3C0;
      }
    }

    if ( v13 == 10 || v13 == 13 )
    {
      v18 = 0;
    }
    else
    {
LABEL_x388:
      v18 = v16;
      v17 = 0;
      *a3++ = v13;
    }

LABEL_x390:
    v4 = v15;
    v19 = *v15++;
    v13 = v19;
    if ( !v19 )
    {
      goto LABEL_x3C0;
    }

    goto LABEL_x398;
  }

LABEL_x3C0:
  *a3 = 0;
  *a4 = v4;
  return 1;
}
