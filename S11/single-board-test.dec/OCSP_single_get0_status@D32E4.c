int __fastcall OCSP_single_get0_status(_DWORD *a1, int *a2, _DWORD *a3, _DWORD *a4, _DWORD *a5)
{
  int *v6; // r0
  int v7; // r5
  _DWORD *v9; // r0
  int v10; // r0
  int v11; // r0
  _DWORD *v12; // [sp+0h] [bp-Ch]

  if ( !a1 )
  {
    return -1;
  }

  v6 = (int *)a1[1];
  v7 = *v6;
  if ( *v6 == 1 )
  {
    v9 = (_DWORD *)v6[1];
    if ( a3 )
    {
      *a3 = *v9;
    }

    if ( a2 )
    {
      v10 = v9[1];
      if ( v10 )
      {
        v12 = a4;
        v11 = ASN1_ENUMERATED_get(v10);
        a4 = v12;
        *a2 = v11;
      }
      else
      {
        *a2 = -1;
      }
    }
  }

  if ( a4 )
  {
    *a4 = a1[2];
  }

  if ( a5 )
  {
    *a5 = a1[3];
  }

  return v7;
}
