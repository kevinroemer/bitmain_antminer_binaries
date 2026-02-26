int __fastcall Curl_llist_move(_DWORD *a1, int a2, _DWORD *a3, int a4)
{
  int v4; // r4
  int v5; // r5
  int v6; // r6
  int v7; // r0
  int v9; // r4
  int v10; // r4

  if ( !a2 )
  {
    return 0;
  }

  v4 = a1[3];
  if ( !v4 )
  {
    return 0;
  }

  if ( *a1 == a2 )
  {
    v5 = *(_DWORD *)(a2 + 8);
    *a1 = v5;
    if ( v5 )
    {
      *(_DWORD *)(v5 + 4) = 0;
      goto LABEL_x982;
    }

LABEL_x9C0:
    a1[1] = v5;
    goto LABEL_x982;
  }

  v5 = *(_DWORD *)(a2 + 4);
  *(_DWORD *)(v5 + 8) = *(_DWORD *)(a2 + 8);
  v6 = *(_DWORD *)(a2 + 8);
  if ( !v6 )
  {
    goto LABEL_x9C0;
  }

  *(_DWORD *)(v6 + 4) = v5;

LABEL_x982:
  a1[3] = v4 - 1;
  v7 = a3[3];
  if ( v7 )
  {
    v9 = *(_DWORD *)(a4 + 8);
    *(_DWORD *)(a2 + 4) = a4;
    *(_DWORD *)(a2 + 8) = v9;
    v10 = *(_DWORD *)(a4 + 8);
    if ( v10 )
    {
      *(_DWORD *)(v10 + 4) = a2;
    }
    else
    {
      a3[1] = a2;
    }

    *(_DWORD *)(a4 + 8) = a2;
  }
  else
  {
    *a3 = a2;
    *(_DWORD *)(a2 + 4) = 0;
    *(_DWORD *)(a2 + 8) = 0;
    a3[1] = a2;
  }

  a3[3] = v7 + 1;
  return 1;
}
