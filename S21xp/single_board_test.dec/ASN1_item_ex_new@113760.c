int __fastcall ASN1_item_ex_new(int *a1, unsigned __int8 *a2)
{
  int v2; // r3
  int *v4; // r6
  int (__fastcall *v5)(_DWORD, int *, unsigned __int8 *); // r7
  int v6; // r2
  int *v7; // r2
  int v8; // r3
  unsigned __int8 *v9; // r1
  int v10; // r2
  int v11; // r0
  int (__fastcall *v13)(int *, unsigned __int8 *, int); // r3
  int v14; // r0
  int v15; // r0
  int v16; // r0
  int v17; // r0
  int v18; // r8
  _DWORD *v19; // r5
  int *field_ptr; // r3
  int v21; // r0
  unsigned __int8 *v22; // r1
  int v23; // r0
  int v24; // r0
  int *v25; // [sp+Ch] [bp-10h]
  _DWORD v26[2]; // [sp+14h] [bp-8h] BYREF

  v2 = *((_DWORD *)a2 + 4);
  v4 = a1;
  if ( !v2 || (v5 = *(int (__fastcall **)(_DWORD, int *, unsigned __int8 *))(v2 + 16)) == nullptr )
  {
    v6 = *a2;
    switch ( *a2 )
    {
      case 0u:
LABEL_x3784:
        v7 = *((int **)a2 + 2);
        if ( v7 )
        {
          v8 = *v7;
          v9 = (unsigned __int8 *)v7[4];
          v10 = *v7 & 0x1000;
          if ( v10 )
          {
            v26[0] = a1;
            v4 = v26;
          }

          v11 = v8 & 1;
          if ( (v8 & 1) != 0 )
          {
            if ( (v8 & 0x306) != 0 )
            {
              *v4 = 0;
            }
            else
            {
              asn1_item_clear(v4, (int)v9);
            }

            return 1;
          }

          if ( (v8 & 0x300) != 0 )
          {
LABEL_x3974:
            *v4 = v11;
            return 1;
          }

          if ( (v8 & 6) != 0 )
          {
            v11 = OPENSSL_sk_new_null(0);
            if ( v11 )
            {
              goto LABEL_x3974;
            }

            ERR_put_error(13, 133, 65, "crypto/asn1/tasn_new.c", 231);

LABEL_x37F2:
            ERR_put_error(13, 121, 65, "crypto/asn1/tasn_new.c", 152);
            return 0;
          }

          if ( !asn1_item_embed_new(v4, v9, v10) )
          {
            goto LABEL_x37F2;
          }
        }

        else if ( !asn1_primitive_new(a1, (int)a2, 0) )
        {
          goto LABEL_x37F2;
        }

        return 1;

      case 1u:
      case 6u:
        v5 = nullptr;

LABEL_x3898:
        v17 = CRYPTO_zalloc(*((_DWORD *)a2 + 5), "crypto/asn1/tasn_new.c", 122);
        *v4 = v17;
        if ( !v17 )
        {
          goto LABEL_x37F2;
        }

        if ( asn1_do_lock(v4, 0, a2) < 0 )
        {
          CRYPTO_free(*v4, "crypto/asn1/tasn_new.c", 129);
          *v4 = 0;
          goto LABEL_x37F2;
        }

        asn1_enc_init(v4, a2);
        if ( *((int *)a2 + 3) <= 0 )
        {
          goto LABEL_x39B6;
        }

        v18 = 0;
        v19 = (_DWORD *)(*((_DWORD *)a2 + 2) + 60);
        do
        {
          field_ptr = (int *)asn1_get_field_ptr(v4, v19 - 15);
          v21 = *(v19 - 15);
          __pld(v19);
          v22 = (unsigned __int8 *)*(v19 - 11);
          if ( (v21 & 0x1000) != 0 )
          {
            v26[0] = field_ptr;
            field_ptr = v26;
          }

          if ( (v21 & 1) != 0 )
          {
            if ( (v21 & 0x306) != 0 )
            {
              *field_ptr = 0;
            }
            else
            {
              asn1_item_clear(field_ptr, (int)v22);
            }
          }

          else if ( (v21 & 0x300) != 0 )
          {
            *field_ptr = v21 & 1;
          }

          else if ( (v21 & 6) != 0 )
          {
            v25 = field_ptr;
            v23 = OPENSSL_sk_new_null(v21);
            if ( !v23 )
            {
              ERR_put_error(13, 133, 65, "crypto/asn1/tasn_new.c", 231);

LABEL_x3992:
              asn1_item_embed_free((int)v4, (int)a2, 0);
              goto LABEL_x37F2;
            }

            *v25 = v23;
          }

          else if ( !asn1_item_embed_new(field_ptr, v22, v21 & 0x1000) )
          {
            goto LABEL_x3992;
          }

          ++v18;
          v19 += 5;
        }
        while ( v18 < *((_DWORD *)a2 + 3) );

LABEL_x39B6:
        if ( !v5 )
        {
          return 1;
        }

        goto LABEL_x3850;

      case 2u:
        v24 = CRYPTO_zalloc(*((_DWORD *)a2 + 5), "crypto/asn1/tasn_new.c", 97);
        *v4 = v24;
        if ( !v24 )
        {
          goto LABEL_x37F2;
        }

        asn1_set_choice_selector(v4, -1, a2);
        return 1;

      case 4u:
        if ( !v2 )
        {
          return 1;
        }

LABEL_x3810:
        v13 = *(int (__fastcall **)(int *, unsigned __int8 *, int))(v2 + 4);
        if ( v13 && !v13(a1, a2, v6) )
        {
          goto LABEL_x37F2;
        }

        return 1;

      case 5u:
LABEL_x37E4:
        if ( asn1_primitive_new(a1, (int)a2, 0) )
        {
          return 1;
        }

        goto LABEL_x37F2;

      default:
        return 1;
    }
  }

  v6 = *a2;
  switch ( *a2 )
  {
    case 0u:
      goto LABEL_x3784;

    case 1u:
    case 6u:
      v16 = v5(0, a1, a2);
      if ( !v16 )
      {
        goto LABEL_x3868;
      }

      if ( v16 == 2 )
      {
        return 1;
      }

      goto LABEL_x3898;

    case 2u:
      v14 = v5(0, a1, a2);
      if ( !v14 )
      {
        goto LABEL_x3868;
      }

      if ( v14 == 2 )
      {
        return 1;
      }

      v15 = CRYPTO_zalloc(*((_DWORD *)a2 + 5), "crypto/asn1/tasn_new.c", 97);
      *v4 = v15;
      if ( !v15 )
      {
        goto LABEL_x37F2;
      }

      asn1_set_choice_selector(v4, -1, a2);
      break;

    case 4u:
      goto LABEL_x3810;

    case 5u:
      goto LABEL_x37E4;

    default:
      return 1;
  }

LABEL_x3850:
  if ( ((int (__fastcall *)(int, int *, unsigned __int8 *, _DWORD))v5)(1, v4, a2, 0) )
  {
    return 1;
  }

  asn1_item_embed_free((int)v4, (int)a2, 0);

LABEL_x3868:
  ERR_put_error(13, 121, 100, "crypto/asn1/tasn_new.c", 161);
  return 0;
}
