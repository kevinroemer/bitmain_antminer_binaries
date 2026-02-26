bool __fastcall X509v3_asid_add_inherit(int *a1, int a2)
{
  _DWORD *v2; // r5
  int *v3; // r4
  int v5; // r6
  int v6; // r0

  if ( !a1 )
  {
    return 0;
  }

  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v2 = (_DWORD *)a1[1];
      v3 = a1 + 1;
      goto LABEL_x57A;
    }

    return 0;
  }

  v3 = a1;
  v2 = (_DWORD *)*a1;

LABEL_x57A:
  if ( v2 )
  {
    return *v2 == 0;
  }

  v5 = ASIdentifierChoice_new();
  *v3 = v5;
  if ( !v5 )
  {
    return 0;
  }

  v6 = ASN1_NULL_new();
  *(_DWORD *)(v5 + 4) = v6;
  if ( !v6 )
  {
    return 0;
  }

  *(_DWORD *)*v3 = 0;
  return 1;
}
