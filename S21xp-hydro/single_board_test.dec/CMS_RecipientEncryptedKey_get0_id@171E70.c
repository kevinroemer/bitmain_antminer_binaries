int __fastcall CMS_RecipientEncryptedKey_get0_id(int *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, _DWORD *a5, _DWORD *a6)
{
  int v6; // r0

  v6 = *a1;
  if ( *(_DWORD *)v6 )
  {
    if ( *(_DWORD *)v6 != 1 )
    {
      return 0;
    }

    if ( a2 )
    {
      *a2 = **(_DWORD **)(v6 + 4);
    }

    if ( a3 )
    {
      *a3 = *(_DWORD *)(*(_DWORD *)(v6 + 4) + 4);
    }

    if ( a4 )
    {
      *a4 = *(_DWORD *)(*(_DWORD *)(v6 + 4) + 8);
    }

    if ( a5 )
    {
      *a5 = 0;
    }

    if ( a6 )
    {
      *a6 = 0;
      return 1;
    }
  }
  else
  {
    if ( a5 )
    {
      *a5 = **(_DWORD **)(v6 + 4);
    }

    if ( a6 )
    {
      *a6 = *(_DWORD *)(*(_DWORD *)(v6 + 4) + 4);
    }

    if ( a2 )
    {
      *a2 = 0;
    }

    if ( a3 )
    {
      *a3 = 0;
    }

    if ( a4 )
    {
      *a4 = 0;
      return 1;
    }
  }

  return 1;
}
