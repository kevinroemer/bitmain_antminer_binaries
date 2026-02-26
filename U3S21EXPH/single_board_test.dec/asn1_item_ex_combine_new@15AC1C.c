int __fastcall asn1_item_ex_combine_new(int *a1, int a2, int a3)
{
  int v3; // r3
  int (__fastcall *v7)(int, int *, int, _DWORD); // r8
  int *v9; // r3
  int v10; // r2
  int v11; // r1
  _DWORD *v12; // r0
  int v13; // r0
  int *v14; // r4
  int v15; // r7
  _DWORD *v16; // r0
  _DWORD *field_ptr; // r0
  int v18; // r2
  _DWORD *v19; // r10
  int v20; // r1
  int v21; // r0
  int (*v22)(void); // r3
  int v23; // r0
  int (__fastcall *v24)(int *, int); // r3
  _BYTE *v25; // r0
  _BYTE *v26; // r0

  v3 = *(_DWORD *)(a2 + 16);
  v7 = (int (__fastcall *)(int, int *, int, _DWORD))v3;
  if ( v3 )
  {
    v7 = *(int (__fastcall **)(int, int *, int, _DWORD))(v3 + 16);
  }

  switch ( *(_BYTE *)a2 )
  {
    case 0:
      v9 = *(int **)(a2 + 8);
      if ( !v9 )
      {
        goto LABEL_xC62;
      }

      v10 = *v9;
      v11 = v9[4];
      if ( (*v9 & 1) != 0 )
      {
        if ( (v10 & 0x306) != 0 )
        {
          *a1 = 0;
        }
        else
        {
          asn1_item_clear(a1, v11);
        }
      }
      else
      {
        if ( (v10 & 0x300) != 0 )
        {
          *a1 = 0;
          return 1;
        }

        if ( (v10 & 6) != 0 )
        {
          v12 = sk_new_null();
          if ( !v12 )
          {
            goto LABEL_xE38;
          }

          *a1 = (int)v12;
        }

        else if ( !asn1_item_ex_combine_new(a1, v11, *v9 & 0x400, 0) )
        {
          goto LABEL_xC6E;
        }
      }

      return 1;

    case 1:
    case 6:
      if ( !v7 )
      {
        goto LABEL_xCCA;
      }

      v13 = v7(0, a1, a2, 0);
      if ( !v13 )
      {
        goto LABEL_xD6E;
      }

      if ( v13 == 2 )
      {
        return 1;
      }

LABEL_xCCA:
      if ( a3 )
      {
        goto LABEL_xCD0;
      }

      v26 = CRYPTO_malloc(*(_DWORD *)(a2 + 20), (int)"tasn_new.c", 179);
      *a1 = (int)v26;
      if ( !v26 )
      {
        goto LABEL_xC6E;
      }

      memset(v26, 0, *(_DWORD *)(a2 + 20));
      asn1_do_lock(a1, 0, a2);
      asn1_enc_init(a1, a2);

LABEL_xCD0:
      v14 = *(int **)(a2 + 8);
      if ( *(int *)(a2 + 12) <= 0 )
      {
        goto LABEL_xE02;
      }

      v15 = 0;
      break;

    case 2:
      if ( !v7 )
      {
        goto LABEL_xD46;
      }

      v21 = v7(0, a1, a2, 0);
      if ( !v21 )
      {
        goto LABEL_xD6E;
      }

      if ( v21 == 2 )
      {
        return 1;
      }

LABEL_xD46:
      if ( a3 )
      {
        goto LABEL_xD4A;
      }

      v25 = CRYPTO_malloc(*(_DWORD *)(a2 + 20), (int)"tasn_new.c", 154);
      *a1 = (int)v25;
      if ( !v25 )
      {
        goto LABEL_xC6E;
      }

      memset(v25, 0, *(_DWORD *)(a2 + 20));

LABEL_xD4A:
      asn1_set_choice_selector(a1, -1, a2);
      if ( v7 )
      {
        goto LABEL_xD5E;
      }

      return 1;

    case 3:
      if ( v3 )
      {
        v22 = *(int (**)(void))v3;
        if ( v22 )
        {
          v23 = v22();
          *a1 = v23;
          if ( !v23 )
          {
            goto LABEL_xC6E;
          }
        }
      }

      return 1;

    case 4:
      if ( !v3 )
      {
        return 1;
      }

      v24 = *(int (__fastcall **)(int *, int))(v3 + 4);
      if ( !v24 || v24(a1, a2) )
      {
        return 1;
      }

      goto LABEL_xC6E;

    case 5:
LABEL_xC62:
      if ( !ASN1_primitive_new((char ***)a1, a2) )
      {
        goto LABEL_xC6E;
      }

      return 1;

    default:
      return 1;
  }

  do
  {
    field_ptr = (_DWORD *)asn1_get_field_ptr(a1, v14);
    v18 = *v14;
    v19 = field_ptr;
    __pld(v14 + 19);
    v20 = v14[4];
    if ( (v18 & 1) != 0 )
    {
      if ( (v18 & 0x306) != 0 )
      {
        *field_ptr = 0;
      }
      else
      {
        asn1_item_clear(field_ptr, v20);
      }
    }

    else if ( (v18 & 0x300) != 0 )
    {
      *field_ptr = 0;
    }

    else if ( (v18 & 6) != 0 )
    {
      v16 = sk_new_null();
      if ( !v16 )
      {
LABEL_xE38:
        ERR_put_error(13, 133, 65, (int)"tasn_new.c", 277);

LABEL_xC6E:
        ERR_put_error(13, 121, 65, (int)"tasn_new.c", 202);
        return 0;
      }

      *v19 = v16;
    }

    else if ( !asn1_item_ex_combine_new(field_ptr, v20, v18 & 0x400, 0) )
    {
      goto LABEL_xC6E;
    }

    ++v15;
    v14 += 5;
  }
  while ( *(_DWORD *)(a2 + 12) > v15 );

LABEL_xE02:
  if ( !v7 )
  {
    return 1;
  }

LABEL_xD5E:
  if ( v7(1, a1, a2, 0) )
  {
    return 1;
  }

LABEL_xD6E:
  ERR_put_error(13, 121, 100, (int)"tasn_new.c", 210);
  ASN1_item_ex_free(a1, a2);
  return 0;
}
