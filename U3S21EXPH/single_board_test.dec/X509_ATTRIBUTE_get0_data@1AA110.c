int *__fastcall X509_ATTRIBUTE_get0_data(int a1, signed int a2, int a3)
{
  int v5; // r3
  int v6; // r0
  int v7; // r0
  int *v8; // r4
  int *result; // r0
  signed int v10; // [sp+Ch] [bp-8h]

  if ( !a1 )
  {
    return nullptr;
  }

  v5 = *(_DWORD *)(a1 + 4);
  v6 = *(_DWORD *)(a1 + 8);
  if ( v5 )
  {
    v7 = v6 != 0;
  }
  else
  {
    v10 = a2;
    v7 = sk_num(v6);
    a2 = v10;
  }

  if ( a2 >= v7 )
  {
    return nullptr;
  }

  if ( *(_DWORD *)(a1 + 4) )
  {
    v8 = *(int **)(a1 + 8);
  }
  else
  {
    v8 = (int *)sk_value(*(_DWORD **)(a1 + 8), a2);
  }

  result = v8;
  if ( v8 )
  {
    if ( ASN1_TYPE_get(v8) == a3 )
    {
      return (int *)v8[1];
    }
    else
    {
      ERR_put_error(11, 139, 122, (int)"x509_att.c", 368);
      return nullptr;
    }
  }

  return result;
}
