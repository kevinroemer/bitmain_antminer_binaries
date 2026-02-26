int __fastcall curl_multi_fdset(int *a1, int a2, int a3, int a4, int *a5)
{
  int v5; // r2
  int v6; // r3
  _DWORD *v8; // r8
  int v9; // r6
  int v10; // r0
  int v11; // r1
  int v12; // r4
  _DWORD v15[6]; // [sp+Ch] [bp-18h] BYREF

  if ( !a1 )
  {
    return 1;
  }

  v5 = *a1;
  v6 = 764702;
  if ( *a1 != 764702 )
  {
    return 1;
  }

  v8 = (_DWORD *)a1[1];
  v9 = -1;
  if ( !v8 )
  {
    goto LABEL_x1C6;
  }

LABEL_x13A:
  while ( 2 )
  {
    v10 = multi_getsock_constprop_6((int)v8, v15, v5, v6);
    v11 = 0;
    v5 = 0;
    while ( 1 )
    {
      v6 = -1;
      if ( ((v10 >> v5) & 1) != 0 )
      {
        v6 = v15[v11];
        if ( (unsigned int)v6 > 1023 )
        {
          v6 = -1;
        }
        else
        {
          *(_DWORD *)(a2 + 4 * (v6 >> 5)) |= 1 << (v6 & 0x1F);
        }
      }

      if ( ((v10 >> (v5 + 16)) & 1) == 0 )
      {
        break;
      }

      v12 = v15[v11];
      if ( (unsigned int)v12 > 1023 )
      {
        break;
      }

      v6 = v15[v11];
      *(_DWORD *)(a3 + 4 * (v12 >> 5)) |= 1 << (v12 & 0x1F);

LABEL_x1AC:
      ++v5;
      if ( v9 < v6 )
      {
        v9 = v6;
      }

      ++v11;
      if ( v5 == 5 )
      {
        v8 = (_DWORD *)*v8;
        if ( v8 )
        {
          goto LABEL_x13A;
        }

        goto LABEL_x1C6;
      }
    }

    if ( v6 != -1 )
    {
      goto LABEL_x1AC;
    }

    v8 = (_DWORD *)*v8;
    if ( v8 )
    {
      continue;
    }

    break;
  }

LABEL_x1C6:
  *a5 = v9;
  return 0;
}
