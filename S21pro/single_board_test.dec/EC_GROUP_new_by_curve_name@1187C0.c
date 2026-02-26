int __fastcall EC_GROUP_new_by_curve_name(int a1)
{
  int v1; // r3
  int v2; // r2
  char *v3; // r2
  _DWORD *v4; // r5
  int (*v5)(void); // r4
  int v6; // r7
  int v7; // r6
  _DWORD *v8; // r10
  _BYTE *v9; // r8
  _DWORD *v10; // r9
  _DWORD *v11; // r0
  int v12; // r8
  int v13; // r0
  int v14; // r0
  int v15; // r4
  _DWORD *v16; // r6
  int v17; // r11
  int v18; // r0
  int v20; // r0
  _DWORD *v21; // r3
  int v22; // r5
  int v23; // r1
  int v24; // r2
  int v25; // r3
  int v26; // [sp+0h] [bp-48h]
  _BYTE *v27; // [sp+8h] [bp-40h]
  int **v28; // [sp+8h] [bp-40h]
  int v29; // [sp+Ch] [bp-3Ch]
  _BYTE *v30; // [sp+Ch] [bp-3Ch]
  _BYTE *v31; // [sp+10h] [bp-38h]
  int v33; // [sp+18h] [bp-30h]
  _BYTE *v34; // [sp+1Ch] [bp-2Ch]

  if ( a1 <= 0 )
  {
    return 0;
  }

  v1 = 0;
  while ( 1 )
  {
    v2 = 16 * v1++;
    if ( a1 == *(_DWORD *)((char *)&curve_list + v2) )
    {
      break;
    }

    if ( v1 == 82 )
    {
      goto LABEL_x88F8;
    }
  }

  v3 = (char *)&curve_list + v2;
  v4 = *((_DWORD **)v3 + 1);
  v5 = *((int (**)(void))v3 + 2);
  if ( !v4 )
  {
    v18 = *((_DWORD *)v3 + 2);
    if ( v5 )
    {
      v18 = ((int (__fastcall *)(int))v5)(v18);
    }

    v15 = EC_GROUP_new(v18);
    goto LABEL_x8890;
  }

  v6 = BN_CTX_new();
  if ( !v6 )
  {
    v16 = nullptr;
    ERR_put_error(16, 175, 65, "crypto/ec/ec_curve.c", 3029);
    v12 = 0;
    v29 = 0;
    v28 = nullptr;
    v10 = nullptr;
    v8 = nullptr;
    v17 = 0;
    v15 = 0;
    goto LABEL_x88BE;
  }

  v7 = v4[2];
  v33 = v4[1];
  v31 = (char *)v4 + v33 + 16;
  v8 = BN_bin2bn(v31, v7, nullptr);
  if ( !v8 || (v9 = &v31[v7], (v10 = BN_bin2bn(&v31[v7], v7, nullptr)) == nullptr) )
  {
    v10 = nullptr;
    goto LABEL_x889E;
  }

  v27 = &v9[v7];
  v11 = BN_bin2bn(&v9[v7], v7, nullptr);
  v12 = (int)v11;
  if ( !v11 )
  {
LABEL_x889E:
    v16 = nullptr;
    v12 = 0;
    v17 = 0;
    v15 = 0;
    ERR_put_error(16, 175, 3, "crypto/ec/ec_curve.c", 3042);
    v29 = 0;
    v28 = nullptr;
    goto LABEL_x88BE;
  }

  if ( !v5 )
  {
    if ( *v4 == 406 )
    {
      v15 = EC_GROUP_new_curve_GFp(v8, v10, v11, v6);
      if ( v15 )
      {
        goto LABEL_x8956;
      }

      v26 = 3055;
    }
    else
    {
      v15 = EC_GROUP_new_curve_GF2m(v8, v10, v11, v6);
      if ( v15 )
      {
        goto LABEL_x8956;
      }

      v26 = 3064;
    }

    v16 = nullptr;
    ERR_put_error(16, 175, 16, "crypto/ec/ec_curve.c", v26);
    v17 = 0;
    v29 = 0;
    v28 = nullptr;
    goto LABEL_x88BE;
  }

  v13 = v5();
  v14 = EC_GROUP_new(v13);
  v15 = v14;
  if ( !v14 || !(*(int (__fastcall **)(int, _DWORD *, _DWORD *, int, int))(*(_DWORD *)v14 + 24))(v14, v8, v10, v12, v6) )
  {
    v16 = nullptr;
    v17 = 0;
    ERR_put_error(16, 175, 16, "crypto/ec/ec_curve.c", 3050);
    v29 = 0;
    v28 = nullptr;
    goto LABEL_x88BE;
  }

LABEL_x8956:
  EC_GROUP_set_curve_name(v15, a1);
  v17 = EC_POINT_new(v15);
  if ( v17 )
  {
    v30 = &v27[v7];
    v28 = (int **)BN_bin2bn(&v27[v7], v7, nullptr);
    if ( v28 && (v34 = &v30[v7], v21 = BN_bin2bn(&v30[v7], v7, nullptr), (v29 = (int)v21) != 0) )
    {
      if ( EC_POINT_set_affine_coordinates(v15, v17, v28, v21, v6) )
      {
        v16 = BN_bin2bn(&v34[v7], v7, nullptr);
        if ( v16 && BN_set_word(v28, v4[3]) )
        {
          if ( EC_GROUP_set_generator(v15, v17, v16, v28) )
          {
            if ( v33 && !EC_GROUP_set_seed(v15, v4 + 4) )
            {
              ERR_put_error(16, 175, 16, "crypto/ec/ec_curve.c", 3097);
            }
            else
            {
              if ( EC_GROUP_get_asn1_flag(v15) != 1 )
              {
                goto LABEL_x88C6;
              }

              v22 = OBJ_nid2obj(a1);
              if ( v22 )
              {
                v23 = OBJ_length();
                if ( !v23 )
                {
                  EC_GROUP_set_asn1_flag(v15, 0);
                }

                ASN1_OBJECT_free(v22, v23, v24, v25);
                goto LABEL_x88C6;
              }

              ERR_put_error(16, 175, 8, "crypto/ec/ec_curve.c", 3118);
            }
          }
          else
          {
            ERR_put_error(16, 175, 16, "crypto/ec/ec_curve.c", 3092);
          }
        }
        else
        {
          ERR_put_error(16, 175, 3, "crypto/ec/ec_curve.c", 3088);
        }
      }
      else
      {
        v16 = nullptr;
        ERR_put_error(16, 175, 16, "crypto/ec/ec_curve.c", 3083);
      }
    }
    else
    {
      v16 = nullptr;
      ERR_put_error(16, 175, 3, "crypto/ec/ec_curve.c", 3079);
      v29 = 0;
    }
  }
  else
  {
    v16 = nullptr;
    ERR_put_error(16, 175, 16, "crypto/ec/ec_curve.c", 3073);
    v29 = 0;
    v28 = nullptr;
  }

LABEL_x88BE:
  v20 = v15;
  v15 = 0;
  EC_GROUP_free(v20);

LABEL_x88C6:
  EC_POINT_free(v17);
  BN_CTX_free(v6);
  BN_free((int)v8);
  BN_free((int)v10);
  BN_free(v12);
  BN_free((int)v16);
  BN_free((int)v28);
  BN_free(v29);

LABEL_x8890:
  if ( v15 )
  {
    return v15;
  }

LABEL_x88F8:
  ERR_put_error(16, 174, 129, "crypto/ec/ec_curve.c", 3159);
  return 0;
}
