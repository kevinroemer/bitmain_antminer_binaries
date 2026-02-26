int __fastcall tls12_check_peer_sigalg(int *a1, _DWORD *a2, unsigned __int8 *a3, int *a4)
{
  int v7; // r4
  int *v8; // r5
  int result; // r0
  int v10; // r3
  _DWORD *v11; // r3
  int v12; // r0
  int v13; // r2
  unsigned __int8 *v14; // r5
  unsigned int v15; // r6
  int v16; // r7
  unsigned int i; // r3
  int v18; // r4
  int v19; // r5
  _BOOL4 v20; // r6
  int curve_name; // r0
  int v22; // r0
  int v23; // r1
  int v24; // r3
  int v25; // r3
  int v26; // r2
  int v27; // r2
  unsigned __int8 v28[8]; // [sp+8h] [bp-10h] BYREF
  unsigned __int8 v29; // [sp+10h] [bp-8h] BYREF
  char v30; // [sp+11h] [bp-7h]

  v7 = *a4;
  if ( *a4 == tls12_sig )
  {
    v8 = &tls12_sig;
  }

  else if ( v7 == dword_196644 )
  {
    v8 = &dword_196644;
  }
  else
  {
    if ( v7 != dword_19664C )
    {
      return -1;
    }

    v8 = &dword_19664C;
  }

  result = v8[1];
  if ( result != -1 )
  {
    if ( a3[1] != result )
    {
      v10 = 1084;

LABEL_xE76:
      ERR_put_error(20, 333, 370, "t1_lib.c", v10);
      return 0;
    }

    if ( v7 != 408 )
    {
      v11 = (_DWORD *)a2[38];
      v12 = v11[14];
      if ( (v12 & 0x30000) == 0 )
      {
LABEL_xD5E:
        v13 = *a3;
        goto LABEL_xD62;
      }

      return 0;
    }

    v18 = a4[5];
    if ( !v18 )
    {
      return 0;
    }

    v19 = EC_KEY_get0_group(a4[5]);
    if ( !v19 )
    {
      return 0;
    }

    if ( !EC_GROUP_method_of() )
    {
      return 0;
    }

    v20 = EC_METHOD_get_field_type() == 406;
    curve_name = EC_GROUP_get_curve_name(v19);
    v22 = tls1_ec_nid2curve_id(curve_name);
    if ( v22 )
    {
      v30 = v22;
      v29 = 0;
    }
    else
    {
      v29 = -1;
      v30 = v20 ? 1 : 2;
    }

    if ( !EC_KEY_get0_public_key(v18) )
    {
      return 0;
    }

    if ( EC_KEY_get_conv_form(v18) == 2 )
    {
      if ( v20 )
      {
        v28[0] = 1;
      }
      else
      {
        v28[0] = 2;
      }
    }
    else
    {
      v28[0] = 0;
    }

    if ( !a2[9] && !tls1_check_ec_key(a2, &v29, v28) )
    {
      ERR_put_error(20, 333, 378, "t1_lib.c", 1094);
      return 0;
    }

    v11 = (_DWORD *)a2[38];
    v12 = v11[14];
    v23 = v12 & 0x30000;
    if ( (v12 & 0x30000) == 0 )
    {
      goto LABEL_xD5E;
    }

    if ( v29 )
    {
      return 0;
    }

    if ( v30 == 23 )
    {
      v13 = *a3;
      if ( v13 != 4 )
      {
        v24 = 1104;
        goto LABEL_xE4E;
      }
    }
    else
    {
      if ( v30 != 24 )
      {
        return 0;
      }

      v13 = *a3;
      if ( v13 != 5 )
      {
        v24 = 1110;

LABEL_xE4E:
        ERR_put_error(20, 333, 380, "t1_lib.c", v24);
        return 0;
      }
    }

    v16 = v13;
    switch ( v23 )
    {
      case 131072:
        v14 = (unsigned __int8 *)&unk_196656;
        v15 = 2;
        goto LABEL_xD78;

      case 196608:
        v14 = (unsigned __int8 *)&suiteb_sigalgs;
        v15 = 4;
        goto LABEL_xD78;

      case 65536:
        v14 = (unsigned __int8 *)&suiteb_sigalgs;
        v15 = 2;
        goto LABEL_xD78;
    }

LABEL_xD62:
    if ( a2[9] && (v14 = (unsigned __int8 *)v11[77]) != nullptr )
    {
      v15 = v11[78];
      v16 = v13;
    }
    else
    {
      v14 = (unsigned __int8 *)v11[75];
      if ( !v14 )
      {
        v16 = v13;
        v14 = (unsigned __int8 *)&tls12_sigalgs;
        v15 = 30;
        goto LABEL_xD78;
      }

      v15 = v11[76];
      v16 = v13;
    }

    if ( !v15 )
    {
LABEL_xE64:
      if ( v16 != 2 || (v12 & 0x30001) != 0 )
      {
        v10 = 1130;
        goto LABEL_xE76;
      }

LABEL_xEC4:
      v25 = EVP_sha1(v12);

LABEL_xE92:
      *a1 = v25;
      if ( v25 )
      {
        v26 = a2[48];
        if ( v26 && (v27 = *(_DWORD *)(v26 + 152)) != 0 )
        {
          *(_DWORD *)(*(_DWORD *)(v27 + 8) + 8) = v25;
          return 1;
        }
        else
        {
          return 1;
        }
      }
      else
      {
LABEL_xEDA:
        ERR_put_error(20, 333, 368, "t1_lib.c", 1135);
        return 0;
      }
    }

LABEL_xD78:
    for ( i = 0; i < v15; i += 2 )
    {
      if ( v14[i] == v16 && a3[1] == v14[i + 1] )
      {
        break;
      }
    }

    if ( v15 != i )
    {
      switch ( v16 )
      {
        case 1:
          v25 = EVP_md5(v12);
          goto LABEL_xE92;

        case 2:
          goto LABEL_xEC4;

        case 3:
          v25 = EVP_sha224();
          goto LABEL_xE92;

        case 4:
          v25 = EVP_sha256(v12);
          goto LABEL_xE92;

        case 5:
          v25 = EVP_sha384();
          goto LABEL_xE92;

        case 6:
          v25 = EVP_sha512();
          goto LABEL_xE92;

        default:
          *a1 = 0;
          goto LABEL_xEDA;
      }
    }

    goto LABEL_xE64;
  }

  return result;
}
