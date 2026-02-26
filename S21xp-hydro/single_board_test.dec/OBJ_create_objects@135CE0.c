int __fastcall OBJ_create_objects(int a1)
{
  int i; // r6
  int v3; // r0
  const unsigned __int16 **v4; // r0
  int v5; // r12
  const unsigned __int16 *v6; // r0
  unsigned __int16 v7; // r1
  char *j; // r3
  __int16 v9; // r1
  int v10; // r2
  int v11; // t1
  _BYTE *v12; // r1
  int v13; // r4
  unsigned __int8 *v14; // r3
  int v15; // t1
  unsigned __int8 *v16; // r3
  _BYTE *v17; // r4
  int v18; // r5
  int v19; // t1
  int v20; // r12
  int v22; // r2
  unsigned __int8 *v23; // r3
  int v24; // t1
  char v25; // [sp+0h] [bp-201h] BYREF
  char v26[512]; // [sp+1h] [bp-200h] BYREF

  for ( i = 0; ; ++i )
  {
    v3 = BIO_gets(a1, v26, 512);
    if ( v3 <= 0 )
    {
      break;
    }

    v26[v3 - 1] = 0;
    v4 = _ctype_b_loc();
    v5 = (unsigned __int8)v26[0];
    v6 = *v4;
    v7 = v6[(unsigned __int8)v26[0]];
    if ( (v7 & 8) == 0 )
    {
      break;
    }

    for ( j = &v25; ; v7 = v6[(unsigned __int8)j[1]] )
    {
      v9 = v7 & 0x800;
      v11 = (unsigned __int8)*++j;
      v10 = v11;
      if ( !v9 && v10 != 46 )
      {
        break;
      }
    }

    if ( !v10 )
    {
      goto LABEL_xD66;
    }

    *j = v9;
    v12 = j + 1;
    v13 = (unsigned __int8)j[1];
    if ( (v6[v13] & 0x2000) != 0 )
    {
      v14 = (unsigned __int8 *)(j + 2);
      do
      {
        v12 = v14;
        v15 = *v14++;
        v13 = v15;
      }
      while ( (v6[v15] & 0x2000) != 0 );
    }

    if ( !v13 )
    {
      v5 = (unsigned __int8)v26[0];

LABEL_xD66:
      if ( !v5 )
      {
        return i;
      }

      goto LABEL_xD6C;
    }

    v16 = v12 + 1;
    if ( *v12 )
    {
      while ( 1 )
      {
        v17 = v16;
        v19 = *v16++;
        v18 = v19;
        if ( !v19 )
        {
          break;
        }

        if ( (v6[v18] & 0x2000) != 0 )
        {
          *v17 = 0;
          v22 = (unsigned __int8)v17[1];
          if ( (v6[v22] & 0x2000) != 0 )
          {
            v23 = v17 + 2;
            do
            {
              v24 = *v23++;
              v22 = v24;
            }
            while ( (v6[v24] & 0x2000) != 0 );
          }

          if ( !v22 )
          {
            v20 = (unsigned __int8)v26[0];
            goto LABEL_xD98;
          }

          break;
        }
      }
    }

    v20 = (unsigned __int8)v26[0];

LABEL_xD98:
    if ( !v20 )
    {
      return i;
    }

LABEL_xD6C:
    if ( !OBJ_create(v26) )
    {
      return i;
    }
  }

  return i;
}
