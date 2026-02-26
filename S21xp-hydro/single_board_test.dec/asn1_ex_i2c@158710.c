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
  _BYTE **p_dest; // r1
  void *dest; // [sp+4h] [bp-10h] BYREF
  unsigned __int8 v23; // [sp+8h] [bp-Ch] BYREF

  v4 = *((_DWORD *)a4 + 4);
  v6 = a1;
  dest = a2;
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
      goto LABEL_x8752;
    }

    v13 = *a1;
    if ( !*a1 )
    {
      return -1;
    }

LABEL_x874E:
    if ( v12 == -4 )
    {
      v6 = (signed int **)(v13 + 1);
      v14 = *v13;
      *a3 = *v13;

LABEL_x8754:
      v15 = v14 <= 5;
      if ( v14 != 5 )
      {
        goto LABEL_x8758;
      }

LABEL_x87AA:
      v9 = 0;
      v17 = nullptr;
      goto LABEL_x8774;
    }

LABEL_x8752:
    v14 = *a3;
    goto LABEL_x8754;
  }

  v13 = *a1;
  if ( !*a1 )
  {
    return -1;
  }

  if ( v11 != 5 )
  {
    v12 = *((_DWORD *)a4 + 1);
    goto LABEL_x874E;
  }

  v14 = v13[1];
  v15 = v14 <= 5;
  *a3 = v14;
  if ( v14 == 5 )
  {
    goto LABEL_x87AA;
  }

LABEL_x8758:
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

        v18 = dest;
        v9 = 1;
        v23 = (unsigned __int8)*v6;
        if ( !dest )
        {
          return v9;
        }

        v19 = 1;
        v17 = &v23;
        v9 = 1;

LABEL_x8780:
        memcpy(v18, v17, v19);
        return v9;
      }

      goto LABEL_x8766;
    }

    goto LABEL_x87EE;
  }

  if ( v14 == 10 )
  {
    goto LABEL_x87EE;
  }

  if ( v14 > 10 )
  {
    if ( v14 != 258 && v14 != 266 )
    {
      goto LABEL_x8766;
    }

LABEL_x87EE:
    p_dest = (_BYTE **)dest;
    if ( dest )
    {
      p_dest = (_BYTE **)&dest;
    }

    return (int)i2c_ASN1_INTEGER(*v6, p_dest);
  }

  if ( v14 != 6 )
  {
LABEL_x8766:
    v16 = *v6;
    if ( *((_DWORD *)a4 + 5) == 2048 && (v16[3] & 0x10) != 0 )
    {
      v9 = -2;
      if ( dest )
      {
        v16[2] = (signed int)dest;
        *v16 = 0;
        return -2;
      }

      return v9;
    }

    v17 = (unsigned __int8 *)v16[2];
    v9 = *v16;
    goto LABEL_x8774;
  }

  v17 = (unsigned __int8 *)(*v6)[4];
  v9 = (*v6)[3];

LABEL_x8774:
  v18 = dest;
  if ( dest )
  {
    v19 = v9;
    if ( v9 )
    {
      goto LABEL_x8780;
    }
  }

  return v9;
}
