bool __fastcall ASN1_BIT_STRING_check(int *a1, int a2, int a3)
{
  int v3; // r5
  int v4; // r6
  int v5; // r3
  bool v6; // cc
  int v7; // r0
  int v8; // r4
  _BOOL4 result; // r0

  if ( !a1 )
  {
    return 1;
  }

  v3 = a1[2];
  if ( !v3 )
  {
    return 1;
  }

  v4 = *a1;
  if ( *a1 <= 0 )
  {
    return 1;
  }

  v5 = 0;
  do
  {
    v6 = a3 <= v5;
    v7 = 255;
    if ( a3 > v5 )
    {
      v7 = *(unsigned __int8 *)(a2 + v5);
    }

    v8 = *(unsigned __int8 *)(v3 + v5++);
    if ( !v6 )
    {
      v7 = (unsigned __int8)~(_BYTE)v7;
    }

    result = (v7 & v8) == 0;
  }
  while ( v5 != v4 && result );

  return result;
}
