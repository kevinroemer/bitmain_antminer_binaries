void __fastcall asn1_item_combine_free(void **a1, int a2, int a3)
{
  int v3; // r9
  _DWORD *v7; // r2
  void (__fastcall *v8)(void **, int); // r3
  _DWORD *v9; // r7
  _DWORD *v10; // r5
  int v11; // r4
  bool v12; // cc
  unsigned int v13; // r1
  int v14; // r3
  int v15; // r11
  _DWORD *v16; // r7
  _DWORD **field_ptr; // r0
  _DWORD *v18; // r8
  _DWORD *v19; // r4
  int v20; // r10
  unsigned int v21; // r1
  int choice_selector; // r0
  void (__fastcall *v23)(void *); // r3
  int v24; // r7
  int v25; // r4
  int v26; // r9
  _DWORD **v27; // r0
  _DWORD *v28; // r11
  _DWORD *v29; // r7
  int v30; // r4
  unsigned int v31; // r1
  int (__fastcall *v32)(int, void **, int, _DWORD); // [sp+0h] [bp-14h]
  int v33; // [sp+4h] [bp-10h]
  _DWORD v34[2]; // [sp+Ch] [bp-8h] BYREF

  v7 = *(_DWORD **)(a2 + 16);
  if ( a1 )
  {
    if ( *(_BYTE *)a2 )
    {
      if ( !*a1 )
      {
        return;
      }

      if ( v7 )
      {
        goto LABEL_xAF8A;
      }
    }

    else if ( v7 )
    {
LABEL_xAF8A:
      v32 = (int (__fastcall *)(int, void **, int, _DWORD))v7[4];
      goto LABEL_xAF92;
    }

    v32 = *(int (__fastcall **)(int, void **, int, _DWORD))(a2 + 16);

LABEL_xAF92:
    switch ( *(_BYTE *)a2 )
    {
      case 0:
        v9 = *(_DWORD **)(a2 + 8);
        if ( !v9 )
        {
          goto LABEL_xB112;
        }

        if ( (*v9 & 6) != 0 )
        {
          v10 = *a1;
          v11 = 0;
          while ( 1 )
          {
            v12 = v11 < sk_num((int)v10);
            v13 = v11++;
            if ( !v12 )
            {
              break;
            }

            v34[0] = sk_value(v10, v13);
            asn1_item_combine_free(v34, v9[4], 0);
          }

          sk_free(v10);
          *a1 = nullptr;
        }
        else
        {
          asn1_item_combine_free(a1, v9[4], *v9 & 0x400);
        }

        break;

      case 1:
      case 6:
        if ( asn1_do_lock(a1, -1, a2) <= 0 && (!v32 || v32(2, a1, a2, 0) != 2) )
        {
          asn1_enc_free(a1, a2);
          v14 = *(_DWORD *)(a2 + 12);
          if ( v14 > 0 )
          {
            v3 = 0;
            v33 = a3;
          }

          v15 = *(_DWORD *)(a2 + 8) + 20 * (v14 - 1);
          if ( v14 > 0 )
          {
            do
            {
              v16 = (_DWORD *)asn1_do_adb(a1, v15, 0);
              if ( v16 )
              {
                field_ptr = (_DWORD **)asn1_get_field_ptr(a1, v16);
                v18 = field_ptr;
                if ( (*v16 & 6) != 0 )
                {
                  v19 = *field_ptr;
                  v20 = 0;
                  while ( 1 )
                  {
                    v12 = v20 < sk_num((int)v19);
                    v21 = v20++;
                    if ( !v12 )
                    {
                      break;
                    }

                    v34[0] = sk_value(v19, v21);
                    asn1_item_combine_free(v34, v16[4], 0);
                  }

                  sk_free(v19);
                  *v18 = 0;
                }
                else
                {
                  asn1_item_combine_free(field_ptr, v16[4], *v16 & 0x400);
                }
              }

              ++v3;
              v15 -= 20;
            }
            while ( *(_DWORD *)(a2 + 12) > v3 );

            a3 = v33;
          }

          goto LABEL_xB0DC;
        }

        break;

      case 2:
        if ( !v32 || v32(2, a1, a2, 0) != 2 )
        {
          choice_selector = asn1_get_choice_selector(a1, a2);
          if ( choice_selector >= 0 && choice_selector < *(_DWORD *)(a2 + 12) )
          {
            v24 = *(_DWORD *)(a2 + 8);
            v25 = 20 * choice_selector;
            v26 = v24 + 20 * choice_selector;
            v27 = (_DWORD **)asn1_get_field_ptr(a1, v26);
            v28 = v27;
            if ( (*(_DWORD *)(v24 + v25) & 6) != 0 )
            {
              v29 = *v27;
              v30 = 0;
              while ( 1 )
              {
                v12 = v30 < sk_num((int)v29);
                v31 = v30++;
                if ( !v12 )
                {
                  break;
                }

                v34[0] = sk_value(v29, v31);
                asn1_item_combine_free(v34, *(_DWORD *)(v26 + 16), 0);
              }

              sk_free(v29);
              *v28 = 0;
            }
            else
            {
              asn1_item_combine_free(v27, *(_DWORD *)(v26 + 16), *(_DWORD *)(v24 + v25) & 0x400);
            }
          }

LABEL_xB0DC:
          if ( v32 )
          {
            v32(3, a1, a2, 0);
          }

          if ( !a3 )
          {
            CRYPTO_free(*a1);
            *a1 = nullptr;
          }
        }

        break;

      case 3:
        if ( v7 )
        {
          v23 = (void (__fastcall *)(void *))v7[1];
          if ( v23 )
          {
            v23(*a1);
          }
        }

        break;

      case 4:
        if ( v7 )
        {
          v8 = (void (__fastcall *)(void **, int))v7[2];
          if ( v8 )
          {
            goto LABEL_xAFAA;
          }
        }

        break;

      case 5:
LABEL_xB112:
        if ( v7 && (v8 = (void (__fastcall *)(void **, int))v7[3]) != nullptr )
        {
LABEL_xAFAA:
          v8(a1, a2);
        }
        else
        {
          ASN1_primitive_free_part_0(a1, a2);
        }

        break;

      default:
        return;
    }
  }
}
