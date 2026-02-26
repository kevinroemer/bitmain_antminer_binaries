int __fastcall asn1_i2d_ex_primitive(size_t **a1, _BYTE **a2, unsigned __int8 *a3, int a4, char a5)
{
  int v6; // r1
  int v9; // r2
  size_t **v10; // r8
  int (__fastcall *v11)(size_t **, _DWORD, int *, unsigned __int8 *); // r5
  int v12; // r0
  int v13; // r3
  char v14; // cc
  int v15; // r5
  int v16; // r9
  int v17; // r10
  int v18; // r3
  _BYTE *v19; // r0
  void (__fastcall *v20)(size_t **, _BYTE *, int *, unsigned __int8 *); // r11
  int result; // r0
  bool v22; // zf
  int v23; // r3
  bool v24; // zf
  int *v25; // r1
  int **v26; // r1
  int v27; // r3
  size_t *v28; // r2
  int v29; // r3
  int v30; // t1
  int *v31; // r1
  int v32; // r2
  int *v33; // r2
  unsigned __int8 *v34; // r1
  size_t v35; // r2
  bool v36; // zf
  size_t *v37; // r3
  _BYTE **v38; // r1
  int v39; // r2
  size_t *v40; // r3
  _BYTE **v41; // r1
  size_t *v42; // r3
  bool v43; // zf
  char v44; // cc
  unsigned __int8 v45; // [sp+Fh] [bp-Dh] BYREF
  int v46; // [sp+10h] [bp-Ch] BYREF
  _BYTE *v47; // [sp+14h] [bp-8h] BYREF

  v6 = *((_DWORD *)a3 + 4);
  v9 = *((_DWORD *)a3 + 1);
  v10 = a1;
  v46 = v9;
  if ( v6 )
  {
    v11 = *(int (__fastcall **)(size_t **, _DWORD, int *, unsigned __int8 *))(v6 + 24);
    if ( v11 )
    {
      v12 = v11(a1, 0, &v46, a3);
      v13 = v46;

LABEL_x4668:
      v14 = (v13 != -3) & __CFADD__(v13, 3);
      if ( v13 != -3 )
      {
        v14 = (unsigned int)(v13 - 16) > 1;
      }

      if ( !v14 )
      {
        v15 = v12;
        v16 = 0;
        if ( v12 != -1 )
        {
          goto LABEL_x4682;
        }

        return 0;
      }

LABEL_x46F0:
      v15 = v12;
      v16 = 1;
      if ( v12 == -1 )
      {
        return 0;
      }

      goto LABEL_x4682;
    }
  }

  v23 = *a3;
  v24 = v23 == 0;
  if ( !*a3 )
  {
    v24 = v9 == 1;
  }

  if ( v24 )
  {
    goto LABEL_x471E;
  }

  v25 = (int *)*a1;
  if ( !*a1 )
  {
    return 0;
  }

  if ( v23 == 5 )
  {
    v13 = v25[1];
    v26 = (int **)a1;
    v46 = v13;
  }
  else
  {
    if ( v9 != -4 )
    {
LABEL_x471E:
      v13 = v9;
      v26 = (int **)a1;
      goto LABEL_x4728;
    }

    v30 = *v25;
    v26 = (int **)(v25 + 1);
    v13 = v30;
    v46 = v30;
  }

LABEL_x4728:
  switch ( v13 )
  {
    case 1:
      v31 = *v26;
      if ( v31 == (int *)-1 )
      {
        return 0;
      }

      if ( v9 == -4 )
      {
        v15 = 1;
        v16 = 1;
        goto LABEL_x4688;
      }

      v32 = *((_DWORD *)a3 + 5);
      if ( v31 )
      {
        if ( v32 > 0 )
        {
          return 0;
        }
      }

      else if ( !v32 )
      {
        return 0;
      }

      v15 = 1;
      goto LABEL_x47D6;

    case 2:
    case 10:
      v12 = i2c_ASN1_INTEGER(*v26, 0);
      v13 = v46;
      goto LABEL_x4668;

    case 3:
      v12 = i2c_ASN1_BIT_STRING(*v26, 0);
      v13 = v46;
      goto LABEL_x4668;

    case 5:
      v15 = 0;
      goto LABEL_x47D6;

    case 6:
      v12 = (*v26)[3];
      v22 = v12 == 0;
      if ( v12 )
      {
        v22 = (*v26)[4] == 0;
      }

      if ( !v22 )
      {
        goto LABEL_x46F0;
      }

      return 0;

    default:
      v33 = *v26;
      if ( *((_DWORD *)a3 + 5) != 2048 || (v33[3] & 0x10) == 0 )
      {
        v12 = *v33;
        goto LABEL_x4668;
      }

      v44 = (v13 != -3) & __CFADD__(v13, 3);
      if ( v13 != -3 )
      {
        v44 = (unsigned int)(v13 - 16) > 1;
      }

      if ( !v44 )
      {
        v16 = 0;
        v17 = 2;
        v15 = 0;
        goto LABEL_x468C;
      }

      v15 = -2;

LABEL_x47D6:
      v16 = 1;
      break;
  }

LABEL_x4682:
  if ( v15 != -2 )
  {
LABEL_x4688:
    v17 = 0;
    goto LABEL_x468C;
  }

  v17 = 2;
  v15 = 0;

LABEL_x468C:
  if ( a4 == -1 )
  {
    a4 = v13;
  }

  if ( !a2 )
  {
    goto LABEL_x46CA;
  }

  if ( v16 )
  {
    ASN1_put_object(a2, v17, v15, a4, a5);
  }

  v18 = *((_DWORD *)a3 + 4);
  v19 = *a2;
  v47 = *a2;
  if ( v18 )
  {
    v20 = *(void (__fastcall **)(size_t **, _BYTE *, int *, unsigned __int8 *))(v18 + 24);
    if ( v20 )
    {
      v20(v10, v19, &v46, a3);
      goto LABEL_x46BC;
    }
  }

  if ( *a3 )
  {
    v28 = *v10;
    if ( !*v10 )
    {
      goto LABEL_x46BC;
    }

    if ( *a3 == 5 )
    {
      v29 = v28[1];
      v46 = v29;
      goto LABEL_x4774;
    }

    v27 = *((_DWORD *)a3 + 1);
  }
  else
  {
    v27 = *((_DWORD *)a3 + 1);
    if ( v27 == 1 )
    {
LABEL_x4772:
      v29 = v46;
      goto LABEL_x4774;
    }

    v28 = *v10;
    if ( !*v10 )
    {
      goto LABEL_x46BC;
    }
  }

  if ( v27 != -4 )
  {
    goto LABEL_x4772;
  }

  v10 = (size_t **)(v28 + 1);
  v29 = *v28;
  v46 = *v28;

LABEL_x4774:
  switch ( v29 )
  {
    case 1:
      if ( *v10 == (size_t *)-1 )
      {
        break;
      }

      if ( *((_DWORD *)a3 + 1) == -4 )
      {
        goto LABEL_x489A;
      }

      v39 = *((_DWORD *)a3 + 5);
      if ( *v10 )
      {
        if ( v39 <= 0 )
        {
LABEL_x489A:
          v35 = 1;
          v45 = (unsigned __int8)*v10;
          v34 = &v45;
          goto LABEL_x4860;
        }
      }

      else if ( v39 )
      {
        goto LABEL_x489A;
      }

      break;

    case 2:
    case 10:
      v40 = *v10;
      v41 = &v47;
      if ( !v19 )
      {
        v41 = nullptr;
      }

      i2c_ASN1_INTEGER(*v10, v41);
      break;

    case 3:
      v37 = *v10;
      v38 = &v47;
      if ( !v19 )
      {
        v38 = nullptr;
      }

      i2c_ASN1_BIT_STRING(*v10, v38);
      break;

    case 5:
      break;

    case 6:
      v34 = (unsigned __int8 *)(*v10)[4];
      v35 = (*v10)[3];
      v36 = v35 == 0;
      if ( v35 )
      {
        v36 = v34 == nullptr;
      }

      if ( v36 )
      {
        break;
      }

LABEL_x4860:
      if ( v19 )
      {
        goto LABEL_x4866;
      }

      break;

    default:
      v42 = *v10;
      if ( *((_DWORD *)a3 + 5) == 2048 && (v42[3] & 0x10) != 0 )
      {
        if ( v19 )
        {
          v42[2] = (size_t)v19;
          *v42 = 0;
        }
      }
      else
      {
        v35 = *v42;
        v43 = *v42 == 0;
        if ( *v42 )
        {
          v43 = v19 == nullptr;
        }

        if ( !v43 )
        {
          v34 = (unsigned __int8 *)v42[2];

LABEL_x4866:
          memcpy(v19, v34, v35);
        }
      }

      break;
  }

LABEL_x46BC:
  if ( v17 )
  {
    ASN1_put_eoc(a2);
  }
  else
  {
    *a2 += v15;
  }

LABEL_x46CA:
  result = v15;
  if ( v16 )
  {
    return ASN1_object_size(v17, v15, a4);
  }

  return result;
}
