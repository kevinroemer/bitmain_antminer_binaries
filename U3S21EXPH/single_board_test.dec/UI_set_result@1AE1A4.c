int __fastcall UI_set_result(int a1, unsigned int *a2, const char *a3)
{
  const char *v4; // r7
  signed int v6; // r6
  unsigned int v7; // r3
  _BYTE *v9; // r3
  int v10; // r4
  const char *v11; // r8
  const char *v12; // r4
  int v13; // t1
  char *v14; // r0
  int v15; // r1
  signed int v16; // r2
  char *v17; // r0
  int v18; // r3
  __int16 v19; // r2
  int v20; // r5
  int v21; // [sp+0h] [bp-28h]
  _BYTE v22[16]; // [sp+8h] [bp-20h] BYREF
  _BYTE v23[16]; // [sp+18h] [bp-10h] BYREF

  v4 = a3;
  v6 = sub_4B2A4(a3);
  *(_DWORD *)(a1 + 20) &= ~1u;
  if ( !a2 )
  {
    return -1;
  }

  v7 = *a2;
  if ( !*a2 )
  {
    return 0;
  }

  if ( v7 <= 2 )
  {
    BIO_snprintf(v22, 13u, "%d", a2[4]);
    BIO_snprintf(v23, 13u, "%d", a2[5]);
    if ( v6 < (int)a2[4] )
    {
      v19 = 101;
      v20 = *(_DWORD *)(a1 + 20);
      v21 = 823;
    }
    else
    {
      v16 = a2[5];
      if ( v6 <= v16 )
      {
        v17 = (char *)a2[3];
        v18 = 838;
        if ( v17 )
        {
          BUF_strlcpy(v17, v4, v16 + 1);
          return 0;
        }

        goto LABEL_x2AC;
      }

      v20 = *(_DWORD *)(a1 + 20);
      v21 = 830;
      v19 = 100;
    }

    *(_DWORD *)(a1 + 20) = v20 | 1;
    ERR_put_error(40, 105, v19, (int)"ui_lib.c", v21);
    ERR_add_error_data(5, "You must type in ", v22, " to ", v23, " characters");
    return -1;
  }

  if ( v7 != 3 )
  {
    return 0;
  }

  v9 = (_BYTE *)a2[3];
  if ( !v9 )
  {
    v18 = 850;

LABEL_x2AC:
    ERR_put_error(40, 105, 105, (int)"ui_lib.c", v18);
    return -1;
  }

  *v9 = 0;
  v10 = *(unsigned __int8 *)v4;
  if ( !*v4 )
  {
    return *(unsigned __int8 *)v4;
  }

  v11 = (const char *)a2[5];
  while ( 1 )
  {
    v14 = strchr(v11, v10);
    v15 = v10;
    if ( v14 )
    {
      *(_BYTE *)a2[3] = *v11;
      return 0;
    }

    v12 = (const char *)a2[6];
    if ( strchr(v12, v15) )
    {
      break;
    }

    v13 = *(unsigned __int8 *)++v4;
    v10 = v13;
    if ( !v13 )
    {
      return 0;
    }
  }

  *(_BYTE *)a2[3] = *v12;
  return 0;
}
