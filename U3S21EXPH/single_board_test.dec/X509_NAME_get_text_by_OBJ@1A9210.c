int __fastcall X509_NAME_get_text_by_OBJ(int *a1, int a2, void *a3, int a4)
{
  _DWORD *v8; // r5
  int v9; // r7
  signed int v10; // r4
  int *v11; // r0
  int v12; // r0
  const void **v13; // r2
  size_t v14; // r4

  if ( !a1 )
  {
    return -1;
  }

  v8 = (_DWORD *)*a1;
  v9 = sk_num(*a1);
  if ( v9 <= 0 )
  {
    return -1;
  }

  v10 = 0;
  while ( 1 )
  {
    v11 = (int *)sk_value(v8, v10);
    if ( !OBJ_cmp(*v11, a2) )
    {
      break;
    }

    if ( ++v10 == v9 )
    {
      return -1;
    }
  }

  if ( v10 < sk_num(*a1) && (v12 = sk_value((_DWORD *)*a1, v10)) != 0 )
  {
    v13 = *(const void ***)(v12 + 4);
  }
  else
  {
    v13 = nullptr;
  }

  if ( (int)*v13 < a4 )
  {
    v14 = (size_t)*v13;
  }
  else
  {
    v14 = a4 - 1;
  }

  if ( !a3 )
  {
    return (int)*v13;
  }

  sub_4B2D8(a3, v13[2], v14);
  *((_BYTE *)a3 + v14) = 0;
  return v14;
}
