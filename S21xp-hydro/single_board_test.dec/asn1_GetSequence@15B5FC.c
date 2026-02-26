int __fastcall asn1_GetSequence(int a1, int *a2)
{
  unsigned __int8 *v3; // r7
  int object; // r0
  int result; // r0
  unsigned __int8 *v7; // r2
  int v8; // r1
  int v9; // r7
  bool v10; // zf

  v3 = *(unsigned __int8 **)a1;
  object = ASN1_get_object((unsigned __int8 **)a1, (int *)(a1 + 24), (int *)(a1 + 16), (int *)(a1 + 20), *a2);
  *(_DWORD *)(a1 + 12) = object;
  if ( (object & 0x80) != 0 )
  {
    *(_DWORD *)(a1 + 8) = 60;
    return 0;
  }

  else if ( *(_DWORD *)(a1 + 16) == 16 )
  {
    v7 = *(unsigned __int8 **)a1;
    v8 = *(_DWORD *)(a1 + 28);
    v9 = (int)&v3[*a2 - *(_DWORD *)a1];
    *a2 = v9;
    if ( v8 && v9 < 0 )
    {
      *(_DWORD *)(a1 + 8) = 62;
      return object & 0x80;
    }
    else
    {
      v10 = object == 33;
      result = 1;
      if ( v10 )
      {
        v7 = (unsigned __int8 *)(**(_DWORD **)(a1 + 36) + v9 - (_DWORD)v7);
      }

      *(_DWORD *)(a1 + 4) = 0;
      if ( v10 )
      {
        *(_DWORD *)(a1 + 24) = v7;
      }
    }
  }
  else
  {
    *(_DWORD *)(a1 + 8) = 61;
    return object & 0x80;
  }

  return result;
}
