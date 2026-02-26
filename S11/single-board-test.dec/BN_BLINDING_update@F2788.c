int __fastcall BN_BLINDING_update(int a1, int *a2)
{
  int v2; // r2
  int v5; // r5
  int v6; // r5
  int v7; // r5
  int result; // r0
  int v9; // r5

  v2 = *(_DWORD *)a1;
  if ( *(_DWORD *)a1 && *(_DWORD *)(a1 + 4) )
  {
    v5 = *(_DWORD *)(a1 + 28);
    if ( v5 == -1 )
    {
      v9 = *(_DWORD *)(a1 + 32);
      *(_DWORD *)(a1 + 28) = 1;
      if ( (v9 & 1) != 0 )
      {
        result = 1;
        goto LABEL_x27B4;
      }
    }
    else
    {
      v6 = v5 + 1;
      *(_DWORD *)(a1 + 28) = v6;
      if ( v6 == 32 )
      {
        v7 = *(_DWORD *)(a1 + 32);
        if ( *(_DWORD *)(a1 + 8) && (v7 & 2) == 0 )
        {
          result = BN_BLINDING_create_param((int *)a1, nullptr, 0, a2, 0, 0) != nullptr;
          goto LABEL_x27B4;
        }
      }
      else
      {
        v7 = *(_DWORD *)(a1 + 32);
      }

      if ( (v7 & 1) != 0 )
      {
        result = 1;
        goto LABEL_x27B4;
      }
    }

    result = BN_mod_mul(v2, v2, v2, *(int **)(a1 + 12), a2);
    if ( result )
    {
      result = BN_mod_mul(*(_DWORD *)(a1 + 4), *(_DWORD *)(a1 + 4), *(_DWORD *)(a1 + 4), *(int **)(a1 + 12), a2) != 0;
    }
  }
  else
  {
    ERR_put_error(3, 103, 107, (int)"bn_blind.c", 196);
    result = 0;
  }

LABEL_x27B4:
  if ( *(_DWORD *)(a1 + 28) == 32 )
  {
    *(_DWORD *)(a1 + 28) = 0;
  }

  return result;
}
