int *__fastcall d2i_ASN1_SET(
        int **a1,
        int *a2,
        int a3,
        int (__fastcall *a4)(_DWORD, unsigned __int8 **, int),
        void (__fastcall *a5)(int),
        int a6,
        int a7)
{
  int *v11; // r4
  unsigned __int8 *v12; // r2
  unsigned __int8 *v13; // lr
  unsigned __int8 *v14; // r3
  int object; // r0
  int *v16; // r0
  unsigned __int8 *v18; // r2
  unsigned __int8 *v19; // r3
  int v20; // r6
  _BOOL4 v21; // r3
  int v22; // r3
  unsigned __int8 *v23; // [sp+Ch] [bp-30h] BYREF
  int v24; // [sp+10h] [bp-2Ch]
  int v25; // [sp+18h] [bp-24h]
  int v26; // [sp+1Ch] [bp-20h] BYREF
  int v27; // [sp+20h] [bp-1Ch] BYREF
  int v28; // [sp+24h] [bp-18h] BYREF
  unsigned __int8 *v29; // [sp+28h] [bp-14h]

  if ( !a1 || (v11 = *a1) == nullptr )
  {
    v11 = sk_new_null();
    if ( !v11 )
    {
      ERR_put_error(13, 148, 65, (int)"a_set.c", 175);
      return v11;
    }
  }

  v12 = (unsigned __int8 *)*a2;
  v13 = (unsigned __int8 *)(*a2 + a3);
  v23 = (unsigned __int8 *)*a2;
  v14 = v13;
  if ( !a3 )
  {
    v14 = nullptr;
    v13 = nullptr;
  }

  v29 = v13;
  object = ASN1_get_object(&v23, &v28, &v26, &v27, v14 - v12);
  v25 = object;
  if ( (object & 0x80) != 0 )
  {
    goto LABEL_xCF6;
  }

  if ( v27 != a7 )
  {
    ERR_put_error(13, 148, 101, (int)"a_set.c", 188);

LABEL_xCF6:
    if ( a1 && v11 == *a1 )
    {
      return nullptr;
    }

    v16 = v11;
    v11 = nullptr;
    if ( a5 )
    {
      sk_pop_free(v16, a5);
    }
    else
    {
      sk_free(v16);
    }

    return v11;
  }

  if ( v26 != a6 )
  {
    ERR_put_error(13, 148, 104, (int)"a_set.c", 192);
    goto LABEL_xCF6;
  }

  v18 = v23;
  v19 = &v23[v28];
  if ( &v23[v28] > v29 )
  {
    ERR_put_error(13, 148, 136, (int)"a_set.c", 196);
    goto LABEL_xCF6;
  }

  if ( object == 33 )
  {
    v20 = *a2 + a3 - (_DWORD)v23;
    v19 = &v23[v20];
    v28 = v20;
  }

  v29 = v19;
  while ( v19 > v18 )
  {
    if ( (v25 & 1) != 0 )
    {
      v24 = ASN1_const_check_infinite_end(&v23, v28);
      v21 = v24 != 0;
    }
    else
    {
      v21 = v28 <= 0;
    }

    if ( v21 )
    {
      v18 = v23;
      break;
    }

    v22 = a4(0, &v23, v28);
    if ( !v22 )
    {
      ERR_put_error(13, 148, 113, (int)"a_set.c", 217);
      asn1_add_error(*a2, (int)&v23[-*a2]);
      goto LABEL_xCF6;
    }

    if ( !sk_push(v11, v22) )
    {
      goto LABEL_xCF6;
    }

    v18 = v23;
    v19 = v29;
  }

  if ( a1 )
  {
    *a1 = v11;
  }

  *a2 = (int)v18;
  return v11;
}
