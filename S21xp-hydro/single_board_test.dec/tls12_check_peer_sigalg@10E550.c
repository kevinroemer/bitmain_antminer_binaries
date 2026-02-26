int __fastcall tls12_check_peer_sigalg(int *a1, _DWORD *a2, unsigned __int8 *a3, int *a4)
{
  int v7; // r4
  int *v8; // r5
  int result; // r0
  int v10; // r2
  int v11; // r3
  _DWORD *v12; // r3
  int v13; // r0
  int v14; // r2
  unsigned __int8 *v15; // r5
  unsigned int v16; // r6
  int v17; // r7
  unsigned int i; // r3
  int v19; // r4
  int v20; // r5
  _BOOL4 v21; // r6
  int curve_name; // r0
  int v23; // r0
  int v24; // r1
  int v25; // r3
  int v26; // r3
  int v27; // r2
  int v28; // r2
  unsigned __int8 v29[8]; // [sp+8h] [bp-10h] BYREF
  unsigned __int8 v30; // [sp+10h] [bp-8h] BYREF
  char v31; // [sp+11h] [bp-7h]

  v7 = *a4;
  if ( *a4 == tls12_sig )
  {
    v8 = &tls12_sig;
  }

  else if ( v7 == dword_248328 )
  {
    v8 = &dword_248328;
  }
  else
  {
    if ( v7 != dword_248330 )
    {
      return -1;
    }

    v8 = &dword_248330;
  }

  result = v8[1];
  if ( result != -1 )
  {
    v10 = a3[1];
    if ( v10 != result )
    {
      v11 = 1084;

LABEL_x6C6:
      ERR_put_error(20, 333, 370, "t1_lib.c", v11);
      return 0;
    }

    if ( v7 != 408 )
    {
      v12 = (_DWORD *)a2[38];
      v13 = v12[14];
      if ( (v13 & 0x30000) == 0 )
      {
LABEL_x5AE:
        v14 = *a3;
        goto LABEL_x5B2;
      }

      return 0;
    }

    v19 = a4[5];
    if ( !v19 )
    {
      return 0;
    }

    v20 = EC_KEY_get0_group(a4[5], a2, v10);
    if ( !v20 )
    {
      return 0;
    }

    if ( !EC_GROUP_method_of() )
    {
      return 0;
    }

    v21 = EC_METHOD_get_field_type() == 406;
    curve_name = EC_GROUP_get_curve_name(v20);
    v23 = tls1_ec_nid2curve_id(curve_name);
    if ( v23 )
    {
      v31 = v23;
      v30 = 0;
    }
    else
    {
      v30 = -1;
      v31 = v21 ? 1 : 2;
    }

    if ( !EC_KEY_get0_public_key(v19) )
    {
      return 0;
    }

    if ( EC_KEY_get_conv_form(v19) == 2 )
    {
      if ( v21 )
      {
        v29[0] = 1;
      }
      else
      {
        v29[0] = 2;
      }
    }
    else
    {
      v29[0] = 0;
    }

    if ( !a2[9] && !tls1_check_ec_key(a2, &v30, v29) )
    {
      ERR_put_error(20, 333, 378, "t1_lib.c", 1094);
      return 0;
    }

    v12 = (_DWORD *)a2[38];
    v13 = v12[14];
    v24 = v13 & 0x30000;
    if ( (v13 & 0x30000) == 0 )
    {
      goto LABEL_x5AE;
    }

    if ( v30 )
    {
      return 0;
    }

    if ( v31 == 23 )
    {
      v14 = *a3;
      if ( v14 != 4 )
      {
        v25 = 1104;
        goto LABEL_x69E;
      }
    }
    else
    {
      if ( v31 != 24 )
      {
        return 0;
      }

      v14 = *a3;
      if ( v14 != 5 )
      {
        v25 = 1110;

LABEL_x69E:
        ERR_put_error(20, 333, 380, "t1_lib.c", v25);
        return 0;
      }
    }

    v17 = v14;
    switch ( v24 )
    {
      case 131072:
        v15 = (unsigned __int8 *)&unk_24833A;
        v16 = 2;
        goto LABEL_x5C8;

      case 196608:
        v15 = (unsigned __int8 *)&suiteb_sigalgs;
        v16 = 4;
        goto LABEL_x5C8;

      case 65536:
        v15 = (unsigned __int8 *)&suiteb_sigalgs;
        v16 = 2;
        goto LABEL_x5C8;
    }

LABEL_x5B2:
    if ( a2[9] && (v15 = (unsigned __int8 *)v12[77]) != nullptr )
    {
      v16 = v12[78];
      v17 = v14;
    }
    else
    {
      v15 = (unsigned __int8 *)v12[75];
      if ( !v15 )
      {
        v17 = v14;
        v15 = (unsigned __int8 *)&tls12_sigalgs;
        v16 = 30;
        goto LABEL_x5C8;
      }

      v16 = v12[76];
      v17 = v14;
    }

    if ( !v16 )
    {
LABEL_x6B4:
      if ( v17 != 2 || (v13 & 0x30001) != 0 )
      {
        v11 = 1130;
        goto LABEL_x6C6;
      }

LABEL_x714:
      v26 = EVP_sha1();

LABEL_x6E2:
      *a1 = v26;
      if ( v26 )
      {
        v27 = a2[48];
        if ( v27 && (v28 = *(_DWORD *)(v27 + 152)) != 0 )
        {
          *(_DWORD *)(*(_DWORD *)(v28 + 8) + 8) = v26;
          return 1;
        }
        else
        {
          return 1;
        }
      }
      else
      {
LABEL_x72A:
        ERR_put_error(20, 333, 368, "t1_lib.c", 1135);
        return 0;
      }
    }

LABEL_x5C8:
    for ( i = 0; i < v16; i += 2 )
    {
      if ( v15[i] == v17 && a3[1] == v15[i + 1] )
      {
        break;
      }
    }

    if ( v16 != i )
    {
      switch ( v17 )
      {
        case 1:
          v26 = EVP_md5();
          goto LABEL_x6E2;

        case 2:
          goto LABEL_x714;

        case 3:
          v26 = EVP_sha224();
          goto LABEL_x6E2;

        case 4:
          v26 = EVP_sha256();
          goto LABEL_x6E2;

        case 5:
          v26 = EVP_sha384();
          goto LABEL_x6E2;

        case 6:
          v26 = EVP_sha512();
          goto LABEL_x6E2;

        default:
          *a1 = 0;
          goto LABEL_x72A;
      }
    }

    goto LABEL_x6B4;
  }

  return result;
}
