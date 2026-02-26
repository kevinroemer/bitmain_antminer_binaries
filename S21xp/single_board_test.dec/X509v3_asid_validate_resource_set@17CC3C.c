int __fastcall X509v3_asid_validate_resource_set(_DWORD *a1, _DWORD *a2, int a3)
{
  _DWORD *v6; // r3
  _DWORD *v7; // r8
  int v8; // r9
  int *v9; // r3
  int v10; // r7
  int v11; // r10
  int v12; // r4
  signed int i; // r5
  int v14; // r2
  _DWORD *v15; // r3
  _DWORD *v16; // r3
  int v17; // r0
  int v18; // r0
  int result; // r0
  bool v20; // zf
  _DWORD *v21; // r3
  int *v22; // r3

  if ( !a2 )
  {
    return 1;
  }

  if ( !a1 )
  {
    return 0;
  }

  if ( !OPENSSL_sk_num((int)a1)
    || !a3 && X509v3_asid_inherits((int)a2)
    || OPENSSL_sk_num((int)a1) <= 0
    || !X509v3_asid_is_canonical((int)a2) )
  {
    return 0;
  }

  v6 = (_DWORD *)*a2;
  if ( !*a2 )
  {
    goto LABEL_xD44;
  }

  if ( !*v6 )
  {
    v7 = nullptr;
    v8 = 1;
    goto LABEL_xC8E;
  }

  if ( *v6 == 1 )
  {
    v7 = (_DWORD *)v6[1];
    v8 = 0;
  }
  else
  {
LABEL_xD44:
    v8 = 0;
    v7 = nullptr;
  }

LABEL_xC8E:
  v9 = (int *)a2[1];
  if ( !v9 )
  {
    goto LABEL_xD3C;
  }

  v10 = *v9;
  v11 = 1;
  if ( !*v9 )
  {
    goto LABEL_xCA6;
  }

  if ( v10 == 1 )
  {
    v10 = v9[1];
    v11 = 0;
  }
  else
  {
LABEL_xD3C:
    v11 = 0;
    v10 = 0;
  }

LABEL_xCA6:
  v12 = 0;
  for ( i = 0; i < OPENSSL_sk_num((int)a1); ++i )
  {
    v17 = OPENSSL_sk_value(a1, i);
    v12 = v17;
    if ( !v17 )
    {
      return 0;
    }

    v18 = *(_DWORD *)(v17 + 172);
    if ( v18 )
    {
      if ( !X509v3_asid_is_canonical(v18) )
      {
        return 0;
      }

      v14 = *(_DWORD *)(v12 + 172);
      v15 = *(_DWORD **)v14;
      if ( *(_DWORD *)v14 )
      {
        if ( *v15 == 1 )
        {
          if ( !v8 )
          {
            if ( !asid_contains(v15[1], v7) )
            {
              return 0;
            }

            v14 = *(_DWORD *)(v12 + 172);
            v15 = *(_DWORD **)v14;
          }

          v7 = (_DWORD *)v15[1];
          v8 = 0;
        }
      }

      else if ( v7 )
      {
        return 0;
      }

      v16 = *(_DWORD **)(v14 + 4);
      if ( v16 )
      {
        if ( *v16 == 1 )
        {
          if ( !v11 )
          {
            if ( !asid_contains(v16[1], (_DWORD *)v10) )
            {
              return 0;
            }

            v16 = *(_DWORD **)(*(_DWORD *)(v12 + 172) + 4);
          }

          v10 = v16[1];
          v11 = 0;
        }
      }

      else if ( v10 )
      {
        return 0;
      }
    }
    else
    {
      v20 = v10 == 0;
      if ( !v10 )
      {
        v20 = v7 == nullptr;
      }

      v10 = !v20;
      if ( !v20 )
      {
        return 0;
      }

      v7 = (_DWORD *)v10;
    }
  }

  if ( !v12 )
  {
    return 0;
  }

  v21 = *(_DWORD **)(v12 + 172);
  if ( !v21 )
  {
    return 1;
  }

  if ( *v21 && !*(_DWORD *)*v21 )
  {
    return 0;
  }

  v22 = (int *)v21[1];
  if ( !v22 )
  {
    return 1;
  }

  result = *v22;
  if ( *v22 )
  {
    return 1;
  }

  return result;
}
