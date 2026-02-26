bool __fastcall ASN1_BIT_STRING_check(int *a1, int a2, int a3)
{
  int v3; // r5
  int v4; // r6
  int v5; // r5
  int v6; // r3
  bool v7; // cc
  int v8; // r0
  int v9; // r4
  int v10; // t1
  int v11; // r0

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

  v5 = v3 - 1;
  v6 = 0;
  do
  {
    v7 = a3 <= v6;
    v8 = 255;
    if ( a3 > v6 )
    {
      v8 = *(unsigned __int8 *)(a2 + v6);
    }

    ++v6;
    v10 = *(unsigned __int8 *)++v5;
    v9 = v10;
    if ( !v7 )
    {
      v8 = (unsigned __int8)~(_BYTE)v8;
    }

    v11 = v8 & v9;
    if ( v6 == v4 )
    {
      return v11 == 0;
    }
  }
  while ( !v11 );

  return 0;
}
