int __fastcall pkey_dh_ctrl(int a1, int a2, int a3, _DWORD *a4)
{
  int v4; // r4
  int result; // r0
  void *v6; // r0
  void **v7; // r0
  _DWORD *v8; // [sp+0h] [bp-Ch]
  _DWORD *v9; // [sp+0h] [bp-Ch]
  int v10; // [sp+4h] [bp-8h]

  v4 = *(_DWORD *)(a1 + 20);
  if ( a2 == 4103 )
  {
    *(_DWORD *)(v4 + 40) = a4;
    return 1;
  }

  if ( a2 <= 4103 )
  {
    if ( a2 == 4099 )
    {
      if ( (unsigned int)(a3 - 1) <= 2 )
      {
        *(_DWORD *)(v4 + 20) = a3;
        return 1;
      }

      return -2;
    }

    if ( a2 > 4099 )
    {
      if ( a2 == 4101 )
      {
        if ( (unsigned int)a3 <= 2 )
        {
          *(_DWORD *)(v4 + 8) = a3;
          return 1;
        }
      }

      else if ( a2 > 4101 )
      {
        if ( a3 == -2 )
        {
          return *(unsigned __int8 *)(v4 + 32);
        }

        if ( (unsigned int)(a3 - 1) <= 1 )
        {
          *(_BYTE *)(v4 + 32) = a3;
          return 1;
        }
      }

      else if ( *(_DWORD *)(v4 + 8) )
      {
        *(_DWORD *)(v4 + 12) = a3;
        return 1;
      }

      return -2;
    }

    if ( a2 == 4097 )
    {
      if ( a3 <= 255 )
      {
        return -2;
      }

      *(_DWORD *)v4 = a3;
    }
    else
    {
      if ( a2 > 4097 )
      {
        if ( !*(_DWORD *)(v4 + 8) )
        {
          *(_DWORD *)(v4 + 4) = a3;
          return 1;
        }

        return -2;
      }

      if ( a2 != 2 )
      {
        return -2;
      }
    }

    return 1;
  }

  if ( a2 == 4107 )
  {
    v6 = *(void **)(v4 + 44);
    if ( v6 )
    {
      v10 = a3;
      v8 = a4;
      CRYPTO_free(v6);
      a4 = v8;
      a3 = v10;
    }

    *(_DWORD *)(v4 + 44) = a4;
    if ( a4 )
    {
      *(_DWORD *)(v4 + 48) = a3;
    }
    else
    {
      *(_DWORD *)(v4 + 48) = 0;
    }

    return 1;
  }

  if ( a2 <= 4107 )
  {
    if ( a2 != 4105 )
    {
      result = 1;
      if ( a2 <= 4105 )
      {
        *a4 = *(_DWORD *)(v4 + 40);
      }
      else
      {
        *a4 = *(_DWORD *)(v4 + 52);
      }

      return result;
    }

    if ( a3 > 0 )
    {
      *(_DWORD *)(v4 + 52) = a3;
      return 1;
    }

    return -2;
  }

  if ( a2 != 4109 )
  {
    if ( a2 < 4109 )
    {
      result = *(_DWORD *)(v4 + 48);
      *a4 = *(_DWORD *)(v4 + 44);
      return result;
    }

    if ( a2 == 4110 )
    {
      *a4 = *(_DWORD *)(v4 + 36);
      return 1;
    }

    return -2;
  }

  v7 = *(void ***)(v4 + 36);
  if ( v7 )
  {
    v9 = a4;
    ASN1_OBJECT_free(v7);
    a4 = v9;
  }

  *(_DWORD *)(v4 + 36) = a4;
  return 1;
}
