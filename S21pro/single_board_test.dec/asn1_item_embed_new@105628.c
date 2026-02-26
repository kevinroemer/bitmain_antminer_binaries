int __fastcall asn1_item_embed_new(int *a1, unsigned __int8 *a2, int a3)
{
  int v3; // r3
  int *v5; // r6
  int (__fastcall *v7)(_DWORD, int *, unsigned __int8 *); // r7
  int v8; // r2
  int *v9; // r2
  int v10; // r3
  int v11; // r1
  int v12; // r2
  int v13; // r0
  int (__fastcall *v15)(int *, unsigned __int8 *, int); // r3
  int v16; // r0
  int v17; // r0
  int v18; // r0
  int v19; // r0
  int v20; // r8
  _DWORD *v21; // r5
  int *field_ptr; // r3
  int v23; // r0
  int v24; // r1
  int v25; // r0
  int *v26; // [sp+Ch] [bp-10h]
  _DWORD v27[2]; // [sp+14h] [bp-8h] BYREF

  v3 = *((_DWORD *)a2 + 4);
  v5 = a1;
  if ( v3 )
  {
    v7 = *(int (__fastcall **)(_DWORD, int *, unsigned __int8 *))(v3 + 16);
    if ( v7 )
    {
      v8 = *a2;
      switch ( *a2 )
      {
        case 0u:
          goto LABEL_x5656;

        case 1u:
        case 6u:
          v18 = v7(0, a1, a2);
          if ( !v18 )
          {
            goto LABEL_x5712;
          }

          if ( v18 != 2 )
          {
            goto LABEL_x573E;
          }

          return 1;

        case 2u:
          v16 = v7(0, a1, a2);
          if ( !v16 )
          {
            goto LABEL_x5712;
          }

          if ( v16 != 2 )
          {
            goto LABEL_x56D0;
          }

          return 1;

        case 4u:
          goto LABEL_x56AE;

        case 5u:
          goto LABEL_x5686;

        default:
          return 1;
      }
    }

    v8 = *a2;
    switch ( *a2 )
    {
      case 0u:
        goto LABEL_x5656;

      case 1u:
      case 6u:
LABEL_x573E:
        if ( !a3 )
        {
          goto LABEL_x5746;
        }

        goto LABEL_x5874;

      case 2u:
LABEL_x56D0:
        if ( !a3 )
        {
          goto LABEL_x56D8;
        }

        goto LABEL_x5868;

      case 4u:
LABEL_x56AE:
        v15 = *(int (__fastcall **)(int *, unsigned __int8 *, int))(v3 + 4);
        if ( v15 && !v15(a1, a2, v8) )
        {
          goto LABEL_x5694;
        }

        return 1;

      case 5u:
        goto LABEL_x5686;

      default:
        return 1;
    }
  }

  switch ( *a2 )
  {
    case 0u:
LABEL_x5656:
      v9 = *((int **)a2 + 2);
      if ( !v9 )
      {
        goto LABEL_x5686;
      }

      v10 = *v9;
      v11 = v9[4];
      v12 = *v9 & 0x1000;
      if ( v12 )
      {
        v27[0] = a1;
        v5 = v27;
      }

      v13 = v10 & 1;
      if ( (v10 & 1) != 0 )
      {
        if ( (v10 & 0x306) != 0 )
        {
          *v5 = 0;
        }
        else
        {
          asn1_item_clear(v5, v11);
        }

        return 1;
      }

      if ( (v10 & 0x300) != 0 )
      {
        goto LABEL_x5864;
      }

      if ( (v10 & 6) != 0 )
      {
        v13 = OPENSSL_sk_new_null(0);
        if ( v13 )
        {
LABEL_x5864:
          *v5 = v13;
          return 1;
        }

        ERR_put_error(13, 133, 65, "crypto/asn1/tasn_new.c", 231);
      }

      else if ( asn1_item_embed_new(v5, v11, v12) )
      {
        return 1;
      }

LABEL_x5694:
      ERR_put_error(13, 121, 65, "crypto/asn1/tasn_new.c", 152);
      return 0;

    case 1u:
    case 6u:
      v7 = nullptr;
      if ( a3 )
      {
LABEL_x5874:
        memset((void *)*v5, 0, *((_DWORD *)a2 + 5));
        if ( asn1_do_lock(v5, 0, a2) < 0 )
        {
          goto LABEL_x5694;
        }
      }
      else
      {
LABEL_x5746:
        v19 = CRYPTO_zalloc(*((_DWORD *)a2 + 5), "crypto/asn1/tasn_new.c", 122);
        *v5 = v19;
        if ( !v19 )
        {
          goto LABEL_x5694;
        }

        if ( asn1_do_lock(v5, a3, a2) < 0 )
        {
          CRYPTO_free(*v5, "crypto/asn1/tasn_new.c", 129);
          *v5 = a3;
          goto LABEL_x5694;
        }
      }

      asn1_enc_init(v5, a2);
      if ( *((int *)a2 + 3) > 0 )
      {
        v20 = 0;
        v21 = (_DWORD *)(*((_DWORD *)a2 + 2) + 60);
        do
        {
          field_ptr = (int *)asn1_get_field_ptr(v5, v21 - 15);
          v23 = *(v21 - 15);
          __pld(v21);
          v24 = *(v21 - 11);
          if ( (v23 & 0x1000) != 0 )
          {
            v27[0] = field_ptr;
            field_ptr = v27;
          }

          if ( (v23 & 1) != 0 )
          {
            if ( (v23 & 0x306) != 0 )
            {
              *field_ptr = 0;
            }
            else
            {
              asn1_item_clear(field_ptr, v24);
            }
          }

          else if ( (v23 & 0x300) != 0 )
          {
            *field_ptr = v23 & 1;
          }

          else if ( (v23 & 6) != 0 )
          {
            v26 = field_ptr;
            v25 = OPENSSL_sk_new_null(v23);
            if ( !v25 )
            {
              ERR_put_error(13, 133, 65, "crypto/asn1/tasn_new.c", 231);

LABEL_x58B4:
              asn1_item_embed_free((int)v5, (int)a2, a3);
              goto LABEL_x5694;
            }

            *v26 = v25;
          }

          else if ( !asn1_item_embed_new(field_ptr, v24, v23 & 0x1000) )
          {
            goto LABEL_x58B4;
          }

          ++v20;
          v21 += 5;
        }
        while ( *((_DWORD *)a2 + 3) > v20 );
      }

      if ( !v7 )
      {
        return 1;
      }

LABEL_x56FA:
      if ( ((int (__fastcall *)(int, int *, unsigned __int8 *, _DWORD))v7)(1, v5, a2, 0) )
      {
        return 1;
      }

      asn1_item_embed_free((int)v5, (int)a2, a3);

LABEL_x5712:
      ERR_put_error(13, 121, 100, "crypto/asn1/tasn_new.c", 161);
      return 0;

    case 2u:
      v7 = nullptr;
      if ( a3 )
      {
LABEL_x5868:
        memset((void *)*v5, 0, *((_DWORD *)a2 + 5));
      }
      else
      {
LABEL_x56D8:
        v17 = CRYPTO_zalloc(*((_DWORD *)a2 + 5), "crypto/asn1/tasn_new.c", 97);
        *v5 = v17;
        if ( !v17 )
        {
          goto LABEL_x5694;
        }
      }

      asn1_set_choice_selector(v5, -1, a2);
      if ( v7 )
      {
        goto LABEL_x56FA;
      }

      return 1;

    case 5u:
LABEL_x5686:
      if ( !asn1_primitive_new(a1, (int)a2, a3) )
      {
        goto LABEL_x5694;
      }

      return 1;

    default:
      return 1;
  }
}
