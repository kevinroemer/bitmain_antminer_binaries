int __fastcall asn1_ex_i2c(signed int **a1, void *a2, int *a3, unsigned __int8 *a4)
{
  int v4; // r5
  signed int **v6; // r6
  int (*v8)(void); // r5
  int v9; // r4
  int v11; // r3
  int v12; // r3
  signed int *v13; // r2
  int v14; // r3
  bool v15; // cc
  signed int *v16; // r3
  unsigned __int8 *v17; // r1
  void *v18; // r0
  size_t v19; // r2
  int v20; // r2
  void **v21; // r1
  void *v22; // [sp+4h] [bp-10h] BYREF
  unsigned __int8 v23; // [sp+8h] [bp-Ch] BYREF

  v4 = *((_DWORD *)a4 + 4);
  v6 = a1;
  v22 = a2;
  if ( v4 )
  {
    v8 = *(int (**)(void))(v4 + 24);
    if ( v8 )
    {
      return v8();
    }
  }

  v11 = *a4;
  if ( !*a4 )
  {
    v12 = *((_DWORD *)a4 + 1);
    if ( v12 == 1 )
    {
      goto LABEL_x292;
    }

    v13 = *a1;
    if ( !*a1 )
    {
      return -1;
    }

LABEL_x28E:
    if ( v12 == -4 )
    {
      v6 = (signed int **)(v13 + 1);
      v14 = *v13;
      *a3 = *v13;

LABEL_x294:
      v15 = v14 <= 5;
      if ( v14 != 5 )
      {
        goto LABEL_x298;
      }

LABEL_x2EA:
      v9 = 0;
      v17 = nullptr;
      goto LABEL_x2B4;
    }

LABEL_x292:
    v14 = *a3;
    goto LABEL_x294;
  }

  v13 = *a1;
  if ( !*a1 )
  {
    return -1;
  }

  if ( v11 != 5 )
  {
    v12 = *((_DWORD *)a4 + 1);
    goto LABEL_x28E;
  }

  v14 = v13[1];
  v15 = v14 <= 5;
  *a3 = v14;
  if ( v14 == 5 )
  {
    goto LABEL_x2EA;
  }

LABEL_x298:
  if ( v15 )
  {
    if ( v14 != 2 )
    {
      if ( v14 == 3 )
      {
        return i2c_ASN1_BIT_STRING(*v6);
      }

      if ( v14 == 1 )
      {
        if ( *v6 == (signed int *)-1 )
        {
          return -1;
        }

        if ( *((_DWORD *)a4 + 1) != -4 )
        {
          v20 = *((_DWORD *)a4 + 5);
          if ( *v6 )
          {
            if ( v20 > 0 )
            {
              return -1;
            }
          }

          else if ( !v20 )
          {
            return -1;
          }
        }

        v18 = v22;
        v9 = 1;
        v23 = (unsigned __int8)*v6;
        if ( !v22 )
        {
          return v9;
        }

        v19 = 1;
        v17 = &v23;
        v9 = 1;

LABEL_x2C0:
        sub_4B2D8(v18, v17, v19);
        return v9;
      }

      goto LABEL_x2A6;
    }

    goto LABEL_x32E;
  }

  if ( v14 == 10 )
  {
    goto LABEL_x32E;
  }

  if ( v14 > 10 )
  {
    if ( v14 != 258 && v14 != 266 )
    {
      goto LABEL_x2A6;
    }

LABEL_x32E:
    v21 = (void **)v22;
    if ( v22 )
    {
      v21 = &v22;
    }

    return (int)i2c_ASN1_INTEGER(*v6, (_BYTE **)v21);
  }

  if ( v14 != 6 )
  {
LABEL_x2A6:
    v16 = *v6;
    if ( *((_DWORD *)a4 + 5) == 2048 && (v16[3] & 0x10) != 0 )
    {
      v9 = -2;
      if ( v22 )
      {
        v16[2] = (signed int)v22;
        *v16 = 0;
        return -2;
      }

      return v9;
    }

    v17 = (unsigned __int8 *)v16[2];
    v9 = *v16;
    goto LABEL_x2B4;
  }

  v17 = (unsigned __int8 *)(*v6)[4];
  v9 = (*v6)[3];

LABEL_x2B4:
  v18 = v22;
  if ( v22 )
  {
    v19 = v9;
    if ( v9 )
    {
      goto LABEL_x2C0;
    }
  }

  return v9;
}
