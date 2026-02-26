int __fastcall asn1_item_embed_free(int result, int a2, int a3)
{
  int v3; // r7
  int *v4; // r5
  int (__fastcall *v7)(int, int *, int, _DWORD); // r9
  int v8; // r1
  int (__fastcall *v9)(int, int); // r3
  int v10; // r3
  int v11; // r8
  int v12; // r10
  int v13; // r7
  int field_ptr; // r0
  int v15; // r3
  int v16; // r7
  int v17; // r0

  v3 = *(_DWORD *)(a2 + 16);
  if ( result )
  {
    v4 = (int *)result;
    if ( *(_BYTE *)a2 )
    {
      if ( !*(_DWORD *)result )
      {
        return result;
      }

      if ( v3 )
      {
        goto LABEL_x3EE;
      }

      switch ( *(_BYTE *)a2 )
      {
        case 1:
        case 6:
LABEL_x56A:
          result = asn1_do_lock(result, -1, a2);
          v7 = (int (__fastcall *)(int, int *, int, _DWORD))result;
          if ( !result )
          {
            result = asn1_enc_free(v4, a2);
            v15 = *(_DWORD *)(a2 + 12);
            if ( v15 > 0 )
            {
              v11 = *(_DWORD *)(a2 + 8) + 20 * v15;

LABEL_x4DA:
              v12 = 0;
              do
              {
                v11 -= 20;
                result = asn1_do_adb(v4, v11, 0);
                ++v12;
                v13 = result;
                if ( result )
                {
                  field_ptr = asn1_get_field_ptr(v4, result);
                  result = asn1_template_free(field_ptr, v13);
                }
              }
              while ( *(_DWORD *)(a2 + 12) > v12 );

              if ( v7 )
              {
LABEL_x50E:
                result = v7(3, v4, a2, 0);
              }
            }

            if ( !a3 )
            {
              result = CRYPTO_free(*v4, "crypto/asn1/tasn_fre.c", 115);
              *v4 = 0;
            }
          }

          return result;

        case 2:
LABEL_x598:
          result = asn1_get_choice_selector(result, a2);
          if ( result < 0 || result >= *(_DWORD *)(a2 + 12) )
          {
            goto LABEL_x438;
          }

          v7 = nullptr;

LABEL_x5B2:
          v16 = *(_DWORD *)(a2 + 8) + 20 * result;
          v17 = asn1_get_field_ptr(v4, v16);
          result = asn1_template_free(v17, v16);
          if ( v7 )
          {
LABEL_x42E:
            result = v7(3, v4, a2, 0);

LABEL_x438:
            if ( a3 )
            {
              return result;
            }
          }

          else if ( a3 )
          {
            return result;
          }

          result = CRYPTO_free(*v4, "crypto/asn1/tasn_fre.c", 75);
          *v4 = a3;
          return result;

        case 5:
          return asn1_primitive_free(result, a2, a3);

        default:
          return result;
      }
    }

    if ( v3 )
    {
LABEL_x3EE:
      v7 = *(int (__fastcall **)(int, int *, int, _DWORD))(v3 + 16);
      if ( v7 )
      {
        switch ( *(_BYTE *)a2 )
        {
          case 0:
            goto LABEL_x482;

          case 1:
          case 6:
            result = asn1_do_lock(result, -1, a2);
            if ( result )
            {
              return result;
            }

            result = v7(2, v4, a2, 0);
            if ( result == 2 )
            {
              return result;
            }

            asn1_enc_free(v4, a2);
            v10 = *(_DWORD *)(a2 + 12);
            v11 = *(_DWORD *)(a2 + 8) + 20 * v10;
            if ( v10 > 0 )
            {
              goto LABEL_x4DA;
            }

            goto LABEL_x50E;

          case 2:
            result = v7(2, (int *)result, a2, 0);
            if ( result == 2 )
            {
              return result;
            }

            result = asn1_get_choice_selector(v4, a2);
            if ( result < 0 || *(_DWORD *)(a2 + 12) <= result )
            {
              goto LABEL_x42E;
            }

            goto LABEL_x5B2;

          case 4:
            goto LABEL_x492;

          case 5:
            return asn1_primitive_free(result, a2, a3);

          default:
            return result;
        }
      }

      switch ( *(_BYTE *)a2 )
      {
        case 0:
          goto LABEL_x482;

        case 1:
        case 6:
          goto LABEL_x56A;

        case 2:
          goto LABEL_x598;

        case 4:
LABEL_x492:
          v9 = *(int (__fastcall **)(int, int))(v3 + 8);
          if ( v9 )
          {
            result = v9(result, a2);
          }

          break;

        case 5:
          return asn1_primitive_free(result, a2, a3);

        default:
          return result;
      }

      return result;
    }

LABEL_x482:
    v8 = *(_DWORD *)(a2 + 8);
    if ( v8 )
    {
      return asn1_template_free(result, v8);
    }
    else
    {
      return asn1_primitive_free(result, a2, a3);
    }
  }

  return result;
}
