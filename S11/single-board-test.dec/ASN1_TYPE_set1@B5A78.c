int __fastcall ASN1_TYPE_set1(_DWORD *a1, int a2, const char **a3)
{
  _BOOL4 v3; // r7
  _BOOL4 v5; // r6
  _DWORD *v6; // r4
  int v7; // r2
  int v8; // r7
  int v9; // r3
  int result; // r0
  int v11; // r2
  const char **v12; // r5
  int v13; // r3
  int v14; // r3
  int v15; // r2
  const char **v16; // [sp+4h] [bp-18h]
  _DWORD *v17; // [sp+Ch] [bp-10h] BYREF
  _DWORD *v18; // [sp+10h] [bp-Ch] BYREF
  _DWORD *v19; // [sp+14h] [bp-8h] BYREF

  v3 = a2 == 1;
  if ( a3 )
  {
    v5 = a2 == 1;
  }
  else
  {
    v5 = 1;
  }

  v6 = a1;
  if ( v5 )
  {
    v14 = a1[1];
    v17 = a1;
    if ( v14 )
    {
      v16 = a3;
      ASN1_primitive_free(&v17, 0, a3, v14);
      v6 = v17;
      a3 = v16;
    }

    *v6 = a2;
    if ( v3 )
    {
      if ( a3 )
      {
        v15 = 255;
      }
      else
      {
        v15 = 0;
      }

      v6[1] = v15;
      return 1;
    }
    else
    {
      v6[1] = a3;
      return 1;
    }
  }
  else
  {
    if ( a2 != 6 )
    {
      v8 = ASN1_STRING_dup(a3);
      if ( v8 )
      {
        v9 = v6[1];
        v19 = v6;
        if ( v9 )
        {
          ASN1_primitive_free(&v19, 0, v7, v9);
          v6 = v19;
        }

        result = 1;
        *v6 = a2;
        v6[1] = v8;
        return result;
      }

      return 0;
    }

    v12 = OBJ_dup(a3);
    if ( !v12 )
    {
      return 0;
    }

    v13 = v6[1];
    v18 = v6;
    if ( v13 )
    {
      ASN1_primitive_free(&v18, 0, v11, v13);
      v6 = v18;
    }

    *v6 = 6;
    v6[1] = v12;
    return 1;
  }
}
