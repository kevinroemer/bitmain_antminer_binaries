int __fastcall CMS_RecipientInfo_kari_get0_orig_id(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6)
{
  int *v6; // r6
  int result; // r0

  if ( *a1 != 1 )
  {
    ERR_put_error(46, 173, 181, (int)"cms_kari.c", 112);
    return 0;
  }

  v6 = *(int **)(a1[1] + 4);
  if ( a5 )
  {
    *a5 = 0;
  }

  if ( a6 )
  {
    *a6 = 0;
  }

  if ( a4 )
  {
    *a4 = 0;
  }

  if ( a2 )
  {
    *a2 = 0;
  }

  if ( a3 )
  {
    *a3 = 0;
  }

  result = *v6;
  if ( *v6 )
  {
    if ( result == 1 )
    {
      if ( a4 )
      {
        *a4 = v6[1];
        return result;
      }
    }
    else
    {
      if ( result != 2 )
      {
        return 0;
      }

      if ( a2 )
      {
        *a2 = *(_DWORD *)v6[1];
      }

      if ( a3 )
      {
        *a3 = *(_DWORD *)(v6[1] + 4);
        return 1;
      }
    }
  }
  else
  {
    if ( a5 )
    {
      *a5 = *(_DWORD *)v6[1];
    }

    if ( a6 )
    {
      *a6 = *(_DWORD *)(v6[1] + 4);
      return 1;
    }
  }

  return 1;
}
