int __fastcall cms_SignerIdentifier_get0_signer_id(int *a1, int *a2, _DWORD *a3, _DWORD *a4)
{
  int result; // r0
  int v5; // r3

  if ( *a1 )
  {
    if ( *a1 != 1 )
    {
      return 0;
    }

    if ( a2 )
    {
      v5 = a1[1];
      result = *a1;
      *a2 = v5;
      return result;
    }
  }
  else
  {
    if ( a3 )
    {
      *a3 = *(_DWORD *)a1[1];
    }

    if ( a4 )
    {
      *a4 = *(_DWORD *)(a1[1] + 4);
      return 1;
    }
  }

  return 1;
}
