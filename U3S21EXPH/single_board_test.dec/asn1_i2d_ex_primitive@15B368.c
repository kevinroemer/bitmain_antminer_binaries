int __fastcall asn1_i2d_ex_primitive(signed int **a1, void **a2, int a3, int a4, int a5)
{
  int v9; // r0
  int v10; // r4
  char v11; // cc
  int v12; // r11
  int v13; // r11
  int v14; // r9
  int v16; // [sp+Ch] [bp-8h] BYREF

  v16 = *(_DWORD *)(a3 + 4);
  v9 = asn1_ex_i2c(a1, nullptr, &v16, (unsigned __int8 *)a3);
  v10 = v9;
  v11 = (v16 != -3) & __CFADD__(v16, 3);
  if ( v16 != -3 )
  {
    v11 = (unsigned int)(v16 - 16) > 1;
  }

  if ( v11 )
  {
    v12 = 0;
  }
  else
  {
    v12 = 1;
  }

  v13 = v12 ^ 1;
  if ( v9 != -1 )
  {
    if ( v9 == -2 )
    {
      v14 = 2;
      v10 = 0;
    }
    else
    {
      v14 = 0;
    }

    if ( a4 == -1 )
    {
      a4 = v16;
    }

    if ( a2 )
    {
      if ( v13 )
      {
        ASN1_put_object(a2, v14, v10, a4, a5);
      }

      asn1_ex_i2c(a1, *a2, &v16, (unsigned __int8 *)a3);
      if ( v14 )
      {
        ASN1_put_eoc(a2);
        if ( !v13 )
        {
          return v10;
        }

        return ASN1_object_size(v14, v10, a4);
      }

      *a2 = (char *)*a2 + v10;
    }

    if ( !v13 )
    {
      return v10;
    }

    return ASN1_object_size(v14, v10, a4);
  }

  return 0;
}
