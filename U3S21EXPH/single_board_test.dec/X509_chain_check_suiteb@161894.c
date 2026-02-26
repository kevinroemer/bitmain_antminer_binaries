int __fastcall X509_chain_check_suiteb(signed int *a1, int **a2, _DWORD *a3, unsigned int a4)
{
  int **v7; // r4
  signed int v8; // r5
  int v9; // r4
  _DWORD *v11; // r0
  _DWORD *v12; // r11
  int v13; // r0
  int curve_name; // r0
  char *signature_nid; // r9
  _DWORD *v16; // r0
  int v17; // r0
  int v18; // r0
  bool v19; // zf
  bool v20; // zf
  char *v21; // r4
  int v22; // r0
  int v23; // r0
  bool v24; // zf
  unsigned int v25; // [sp+4h] [bp-8h]

  v7 = a2;
  if ( (a4 & 0x30000) == 0 )
  {
    return 0;
  }

  v8 = 0;
  if ( !a2 )
  {
    v8 = 1;
    v7 = (int **)sk_value(a3, 0);
  }

  if ( ASN1_INTEGER_get(**v7) == 2 )
  {
    if ( *v7 )
    {
      v11 = X509_PUBKEY_get((*v7)[6]);
      v12 = v11;
      if ( v11 )
      {
        if ( *v11 == 408 )
        {
          v13 = EC_KEY_get0_group(v11[5]);
          if ( v13 )
          {
            curve_name = EC_GROUP_get_curve_name(v13);
            if ( curve_name != 715 )
            {
              if ( curve_name != 415 )
              {
                v9 = 58;
                goto LABEL_x8F0;
              }

              if ( (a4 & 0x10000) != 0 )
              {
                v25 = a4;
                goto LABEL_x966;
              }

              v8 = 0;
              v25 = a4;

LABEL_x95E:
              v9 = 60;
              goto LABEL_x8FA;
            }

            if ( (a4 & 0x20000) == 0 )
            {
              v9 = 60;
              goto LABEL_x8F0;
            }

            v25 = a4 & 0xFFFEFFFF;

LABEL_x966:
            while ( v8 < sk_num((int)a3) )
            {
              signature_nid = X509_get_signature_nid((int)v7);
              v7 = (int **)sk_value(a3, v8);
              if ( ASN1_INTEGER_get(**v7) != 2 )
              {
                v9 = 56;
                goto LABEL_x8FA;
              }

              EVP_PKEY_free(v12);
              if ( !*v7 )
              {
                v12 = nullptr;

LABEL_x9AA:
                v9 = 57;
                goto LABEL_x8F4;
              }

              v16 = X509_PUBKEY_get((*v7)[6]);
              v12 = v16;
              if ( !v16 )
              {
                goto LABEL_x9AA;
              }

              if ( *v16 != 408 )
              {
                goto LABEL_x9AA;
              }

              v17 = EC_KEY_get0_group(v16[5]);
              if ( !v17 )
              {
                goto LABEL_x9AA;
              }

              v18 = EC_GROUP_get_curve_name(v17);
              if ( v18 == 715 )
              {
                v19 = signature_nid == (char *)795;
                if ( signature_nid != (char *)795 )
                {
                  v19 = signature_nid + 1 == nullptr;
                }

                if ( !v19 )
                {
LABEL_x9DA:
                  v9 = 59;
                  goto LABEL_x8F4;
                }

                if ( (v25 & 0x20000) == 0 )
                {
                  v9 = 60;
                  goto LABEL_x8F4;
                }

                v25 &= ~0x10000u;
              }
              else
              {
                if ( v18 != 415 )
                {
                  v9 = 58;
                  goto LABEL_x8F4;
                }

                v20 = signature_nid == (char *)794;
                if ( signature_nid != (char *)794 )
                {
                  v20 = signature_nid + 1 == nullptr;
                }

                if ( !v20 )
                {
                  goto LABEL_x9DA;
                }

                if ( (v25 & 0x10000) == 0 )
                {
                  goto LABEL_x95E;
                }
              }

              ++v8;
            }

            v21 = X509_get_signature_nid((int)v7);
            if ( *v12 != 408 || (v22 = EC_KEY_get0_group(v12[5])) == 0 )
            {
              v9 = 57;
              goto LABEL_x8FA;
            }

            v23 = EC_GROUP_get_curve_name(v22);
            if ( v23 == 715 )
            {
              v24 = v21 == (char *)795;
              if ( v21 != (char *)795 )
              {
                v24 = v21 + 1 == nullptr;
              }

              if ( v24 )
              {
                v9 = 0;
                if ( (v25 & 0x20000) != 0 )
                {
                  v25 &= ~0x10000u;
                  goto LABEL_x8FA;
                }

                goto LABEL_x95E;
              }
            }
            else
            {
              if ( v23 != 415 )
              {
                v9 = 58;
                goto LABEL_x8FA;
              }

              if ( v21 == (char *)794 || v21 == (char *)-1 )
              {
                if ( (v25 & 0x10000) != 0 )
                {
                  v9 = 0;
                }
                else
                {
                  v9 = 60;
                }

                goto LABEL_x8FA;
              }
            }

            v9 = 59;
            goto LABEL_x8FA;
          }
        }
      }
    }
    else
    {
      v12 = nullptr;
    }

    v9 = 57;

LABEL_x8F0:
    v8 = 0;
    v25 = a4;

LABEL_x8F4:
    if ( !v12 )
    {
LABEL_x900:
      if ( v9 )
      {
        if ( (unsigned int)(v9 - 59) <= 1 )
        {
          if ( v8 )
          {
            --v8;
          }

          if ( v9 == 60 )
          {
            if ( a4 != v25 )
            {
              v9 = 61;
            }
          }
          else
          {
            v9 = 59;
          }
        }

        goto LABEL_x8BE;
      }

      return 0;
    }

LABEL_x8FA:
    EVP_PKEY_free(v12);
    goto LABEL_x900;
  }

  v8 = 0;
  v9 = 56;

LABEL_x8BE:
  if ( a1 )
  {
    *a1 = v8;
  }

  return v9;
}
