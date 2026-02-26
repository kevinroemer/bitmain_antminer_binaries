int __fastcall X509v3_asid_validate_path(_DWORD *a1)
{
  int v2; // r0
  _DWORD *v3; // r5
  int v4; // r0
  int v5; // r7
  int v6; // r6
  int v7; // r4
  _DWORD *v8; // r2
  _DWORD *v9; // r9
  int v10; // r11
  _DWORD *v11; // r2
  _DWORD *v12; // r8
  signed int i; // r7
  int v14; // r2
  _DWORD *v15; // r0
  _DWORD *v16; // r0
  int v17; // r0
  int v18; // r0
  bool v19; // zf
  _DWORD *v21; // r2
  _DWORD *v22; // r2
  int v23; // [sp+4h] [bp-8h]

  v2 = a1[20];
  if ( !v2
    || !OPENSSL_sk_num(v2)
    || !a1[7]
    || (v3 = (_DWORD *)a1[20]) == nullptr
    || OPENSSL_sk_num(a1[20]) <= 0
    || !a1[7] )
  {
LABEL_x2EA8:
    a1[24] = 1;
    return 0;
  }

  v4 = OPENSSL_sk_value(v3, 0);
  v5 = *(_DWORD *)(v4 + 172);
  v6 = v4;
  if ( !v5 )
  {
    return 1;
  }

  if ( X509v3_asid_is_canonical(*(_DWORD *)(v4 + 172)) )
  {
    v7 = 1;
  }
  else
  {
    a1[23] = 0;
    a1[24] = 41;
    a1[25] = v6;
    v7 = ((int (__fastcall *)(_DWORD, _DWORD *))a1[7])(0, a1);
    if ( !v7 )
    {
      return 0;
    }
  }

  v8 = *(_DWORD **)v5;
  if ( !*(_DWORD *)v5 )
  {
    goto LABEL_x2F60;
  }

  if ( !*v8 )
  {
    v9 = nullptr;
    v10 = 1;
    goto LABEL_x2DF6;
  }

  if ( *v8 == 1 )
  {
    v9 = (_DWORD *)v8[1];
    v10 = 0;
  }
  else
  {
LABEL_x2F60:
    v10 = 0;
    v9 = nullptr;
  }

LABEL_x2DF6:
  v11 = *(_DWORD **)(v5 + 4);
  if ( v11 )
  {
    if ( *v11 )
    {
      if ( *v11 == 1 )
      {
        v12 = (_DWORD *)v11[1];
      }
      else
      {
        v12 = nullptr;
      }

      v23 = 0;
    }
    else
    {
      v12 = nullptr;
      v23 = 1;
    }
  }
  else
  {
    v23 = 0;
    v12 = nullptr;
  }

  for ( i = 1; i < OPENSSL_sk_num((int)v3); ++i )
  {
    v17 = OPENSSL_sk_value(v3, i);
    v6 = v17;
    if ( !v17 )
    {
      goto LABEL_x2EA8;
    }

    v18 = *(_DWORD *)(v17 + 172);
    if ( !v18 )
    {
      v19 = v12 == nullptr;
      if ( !v12 )
      {
        v19 = v9 == nullptr;
      }

      if ( v19 )
      {
        v12 = nullptr;
        v9 = nullptr;
        continue;
      }

      a1[24] = 46;
      a1[23] = i;
      goto LABEL_x2E94;
    }

    if ( !X509v3_asid_is_canonical(v18) )
    {
      a1[23] = i;
      a1[24] = 41;
      a1[25] = v6;
      v7 = ((int (__fastcall *)(_DWORD, _DWORD *))a1[7])(0, a1);
      if ( !v7 )
      {
        return 0;
      }
    }

    v14 = *(_DWORD *)(v6 + 172);
    v15 = *(_DWORD **)v14;
    if ( !*(_DWORD *)v14 )
    {
      if ( !v9 )
      {
        goto LABEL_x2E48;
      }

      a1[23] = i;
      a1[24] = 46;
      a1[25] = v6;
      v7 = ((int (*)(void))a1[7])();
      if ( !v7 )
      {
        return 0;
      }

      v14 = *(_DWORD *)(v6 + 172);
      v15 = *(_DWORD **)v14;
      if ( !*(_DWORD *)v14 )
      {
        v10 = 0;
        v9 = nullptr;
        goto LABEL_x2E48;
      }

      if ( *v15 != 1 )
      {
        v10 = 0;
        v9 = nullptr;
        goto LABEL_x2E48;
      }

      v9 = nullptr;

LABEL_x2F6C:
      v10 = asid_contains(v15[1], v9);
      if ( !v10 )
      {
        a1[24] = 46;
        a1[23] = i;
        a1[25] = v6;
        v7 = ((int (__fastcall *)(_DWORD, _DWORD *))a1[7])(0, a1);
        if ( !v7 )
        {
          return 0;
        }

        v14 = *(_DWORD *)(v6 + 172);
        goto LABEL_x2E48;
      }

      v14 = *(_DWORD *)(v6 + 172);
      v15 = *(_DWORD **)v14;

LABEL_x2EDA:
      v9 = (_DWORD *)v15[1];
      v10 = 0;
      goto LABEL_x2E48;
    }

    if ( *v15 == 1 )
    {
      if ( !v10 )
      {
        goto LABEL_x2F6C;
      }

      goto LABEL_x2EDA;
    }

LABEL_x2E48:
    v16 = *(_DWORD **)(v14 + 4);
    if ( v16 )
    {
      if ( *v16 != 1 )
      {
        continue;
      }

      if ( v23 )
      {
        goto LABEL_x2EEA;
      }
    }
    else
    {
      if ( !v12 )
      {
        continue;
      }

      a1[23] = i;
      a1[24] = 46;
      a1[25] = v6;
      v7 = ((int (*)(void))a1[7])();
      if ( !v7 )
      {
        return 0;
      }

      v16 = *(_DWORD **)(*(_DWORD *)(v6 + 172) + 4);
      if ( !v16 )
      {
        v23 = 0;
        v12 = nullptr;
        continue;
      }

      if ( *v16 != 1 )
      {
        v23 = 0;
        v12 = nullptr;
        continue;
      }

      v12 = nullptr;
    }

    if ( asid_contains(v16[1], v12) )
    {
      v16 = *(_DWORD **)(*(_DWORD *)(v6 + 172) + 4);

LABEL_x2EEA:
      v12 = (_DWORD *)v16[1];
      v23 = 0;
      continue;
    }

    v23 = 0;
    a1[24] = 46;
    a1[23] = i;

LABEL_x2E94:
    a1[25] = v6;
    v7 = ((int (*)(void))a1[7])();
    if ( !v7 )
    {
      return 0;
    }
  }

  v21 = *(_DWORD **)(v6 + 172);
  if ( !v21 )
  {
    return v7;
  }

  if ( !*v21 || *(_DWORD *)*v21 )
  {
LABEL_x3018:
    v22 = (_DWORD *)v21[1];
    if ( v22 && !*v22 )
    {
      a1[23] = i;
      a1[25] = v6;
      a1[24] = 46;
      return ((int (__fastcall *)(_DWORD, _DWORD *))a1[7])(0, a1);
    }

    return v7;
  }

  a1[23] = i;
  a1[24] = 46;
  a1[25] = v6;
  v7 = ((int (__fastcall *)(_DWORD, _DWORD *))a1[7])(0, a1);
  if ( v7 )
  {
    v21 = *(_DWORD **)(v6 + 172);
    goto LABEL_x3018;
  }

  return 0;
}
