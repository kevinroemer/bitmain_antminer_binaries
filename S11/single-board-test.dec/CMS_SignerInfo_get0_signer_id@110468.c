int __fastcall CMS_SignerInfo_get0_signer_id(int a1, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  int *v4; // r4
  int result; // r0

  v4 = *(int **)(a1 + 4);
  result = *v4;
  if ( *v4 )
  {
    if ( result != 1 )
    {
      return 0;
    }

    if ( a2 )
    {
      *a2 = v4[1];
      return result;
    }
  }
  else
  {
    if ( a3 )
    {
      *a3 = *(_DWORD *)v4[1];
    }

    if ( a4 )
    {
      *a4 = *(_DWORD *)(v4[1] + 4);
      return 1;
    }
  }

  return 1;
}
