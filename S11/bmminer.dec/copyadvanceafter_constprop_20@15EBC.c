int __fastcall copyadvanceafter_constprop_20(unsigned __int8 **a1, int *a2)
{
  _BYTE *v2; // r2
  int v3; // r3
  unsigned __int8 *v4; // r3
  unsigned __int8 *v5; // r2
  int v6; // r3
  unsigned __int8 *v7; // r2
  _BYTE *v8; // r3
  int result; // r0

  v2 = *a1;
  v3 = **a1;
  if ( **a1 )
  {
    while ( v3 != 44 )
    {
      if ( v3 == 92 )
      {
        v6 = (unsigned __int8)v2[1];
        v7 = v2 + 1;
        if ( v6 )
        {
          *a1 = v7;
        }
      }

      v4 = (unsigned __int8 *)(*a2)++;
      v5 = (*a1)++;
      *v4 = *v5;
      v2 = *a1;
      v3 = **a1;
      if ( !**a1 )
      {
        goto LABEL_xEF4;
      }
    }

    *a1 = v2 + 1;
  }

LABEL_xEF4:
  v8 = (_BYTE *)*a2;
  result = *a2 + 1;
  *a2 = result;
  *v8 = 0;
  return result;
}
