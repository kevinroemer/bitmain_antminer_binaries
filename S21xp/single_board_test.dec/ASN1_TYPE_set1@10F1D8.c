int __fastcall ASN1_TYPE_set1(_DWORD *a1, int a2, int a3)
{
  bool v3; // zf
  _DWORD *v4; // r5
  int v5; // r4
  int v6; // r0

  v3 = a2 == 1;
  if ( a2 != 1 )
  {
    v3 = a3 == 0;
  }

  if ( v3 )
  {
    goto LABEL_x1F8;
  }

  v4 = a1;
  v5 = a2;
  if ( a2 == 6 )
  {
    v6 = OBJ_dup(a3);
    if ( v6 )
    {
      goto LABEL_x1F2;
    }
  }
  else
  {
    v6 = ASN1_STRING_dup(a3);
    if ( v6 )
    {
LABEL_x1F2:
      a3 = v6;
      a2 = v5;
      a1 = v4;

LABEL_x1F8:
      ASN1_TYPE_set(a1, a2, a3);
      return 1;
    }
  }

  return 0;
}
