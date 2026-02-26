int __fastcall PKCS8_pkey_get0(_DWORD *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, int a5)
{
  _DWORD *v5; // r5

  if ( a1 )
  {
    *a1 = **(_DWORD **)(a5 + 8);
  }

  v5 = *(_DWORD **)(a5 + 12);
  if ( *v5 == 4 )
  {
    *(_DWORD *)a5 = 0;
    if ( !a2 )
    {
      goto LABEL_xDC;
    }

    goto LABEL_xCE;
  }

  if ( *v5 != 16 )
  {
    return 0;
  }

  *(_DWORD *)a5 = 1;
  if ( a2 )
  {
LABEL_xCE:
    *a2 = *(_DWORD *)(v5[1] + 8);
    *a3 = **(_DWORD **)(*(_DWORD *)(a5 + 12) + 4);
  }

LABEL_xDC:
  if ( a4 )
  {
    *a4 = *(_DWORD *)(a5 + 8);
  }

  return 1;
}
