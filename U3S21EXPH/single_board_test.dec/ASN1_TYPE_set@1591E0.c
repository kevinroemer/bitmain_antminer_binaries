int __fastcall ASN1_TYPE_set(_DWORD *a1, int a2, int a3)
{
  _DWORD *v3; // r3
  int result; // r0
  int v7; // r5
  _DWORD *v8; // [sp+4h] [bp-8h] BYREF

  v3 = a1;
  v8 = a1;
  result = a1[1];
  if ( result )
  {
    result = ASN1_primitive_free(&v8, 0, a3, v3);
    v3 = v8;
  }

  *v3 = a2;
  if ( a2 == 1 )
  {
    if ( a3 )
    {
      v7 = 255;
    }
    else
    {
      v7 = 0;
    }

    v3[1] = v7;
  }
  else
  {
    v3[1] = a3;
  }

  return result;
}
