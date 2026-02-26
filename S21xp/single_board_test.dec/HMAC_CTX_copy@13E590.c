int __fastcall HMAC_CTX_copy(int a1, int a2)
{
  int *v4; // r0
  int v6; // r0
  int v7; // r0

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v4 = (int *)EVP_MD_CTX_new();
    *(_DWORD *)(a1 + 8) = v4;
    if ( !v4 )
    {
      goto LABEL_x5B2;
    }
  }

  if ( !*(_DWORD *)(a1 + 12) )
  {
    v6 = EVP_MD_CTX_new();
    *(_DWORD *)(a1 + 12) = v6;
    if ( !v6 )
    {
      goto LABEL_x5B0;
    }
  }

  if ( !*(_DWORD *)(a1 + 4) && (v7 = EVP_MD_CTX_new(), (*(_DWORD *)(a1 + 4) = v7) == 0)
    || !EVP_MD_CTX_copy_ex(*(int **)(a1 + 8), *(int **)(a2 + 8))
    || !EVP_MD_CTX_copy_ex(*(int **)(a1 + 12), *(int **)(a2 + 12))
    || !EVP_MD_CTX_copy_ex(*(int **)(a1 + 4), *(int **)(a2 + 4)) )
  {
LABEL_x5B0:
    v4 = *(int **)(a1 + 8);

LABEL_x5B2:
    EVP_MD_CTX_reset(v4);
    EVP_MD_CTX_reset(*(int **)(a1 + 12));
    EVP_MD_CTX_reset(*(int **)(a1 + 4));
    *(_DWORD *)a1 = 0;
    return 0;
  }

  *(_DWORD *)a1 = *(_DWORD *)a2;
  return 1;
}
