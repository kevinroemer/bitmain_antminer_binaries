int __fastcall pkey_dh_keygen(int a1, _DWORD *a2)
{
  int v2; // r2
  int v5; // r0
  _DWORD *v6; // r0
  int *v7; // r1

  v2 = *(_DWORD *)(a1 + 8);
  v5 = *(_DWORD *)(*(_DWORD *)(a1 + 20) + 28);
  if ( v2 )
  {
    if ( !v5 )
    {
      v6 = DH_new();
      if ( !v6 )
      {
        return 0;
      }

      goto LABEL_x590;
    }
  }

  else if ( !v5 )
  {
    ERR_put_error(5, 113, 107, (int)"crypto/dh/dh_pmeth.c", 404);
    return 0;
  }

  v6 = (_DWORD *)DH_new_by_nid();
  if ( !v6 )
  {
    return 0;
  }

LABEL_x590:
  EVP_PKEY_assign(a2, **(_DWORD **)a1, (int)v6);
  v7 = *(int **)(a1 + 8);
  if ( !v7 || EVP_PKEY_copy_parameters(a2, v7) )
  {
    return DH_generate_key(a2[6]);
  }

  return 0;
}
