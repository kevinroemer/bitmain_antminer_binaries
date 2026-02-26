int __fastcall crl_cb(int result, int *a2)
{
  int v2; // r5
  void *v3; // r2
  void *v4; // r0
  int ext_d2i; // r0
  int v6; // r2
  int v7; // r3
  bool v8; // cc
  int v9; // r3
  int v10; // r2
  int v11; // r1
  bool v12; // cc
  int *v13; // r3
  int v14; // r2
  bool v15; // cc
  unsigned __int8 *v16; // r1
  int v17; // r0
  int v18; // r4
  _DWORD *v19; // r7
  int *v20; // r6
  char *v21; // r0
  unsigned int v22; // r1
  int v23; // r11
  signed int v24; // r7
  _DWORD *v25; // r8
  _DWORD *v26; // r4
  int v27; // r6
  int *v28; // r0
  int v29; // r0
  void *v30; // r11
  _DWORD *v31; // r4
  int *v32; // r0
  int (__fastcall *v33)(int); // r3
  void *v34; // r0
  void *v35; // r0
  int (__fastcall *v36)(int); // r3
  bool v37; // zf
  signed int i; // [sp+4h] [bp-8h]

  v2 = *a2;
  switch ( result )
  {
    case 3:
      v33 = *(int (__fastcall **)(int))(*(_DWORD *)(v2 + 68) + 8);
      if ( !v33 || (result = v33(*a2)) != 0 )
      {
        v34 = *(void **)(v2 + 20);
        if ( v34 )
        {
          AUTHORITY_KEYID_free(v34);
        }

        v35 = *(void **)(v2 + 24);
        if ( v35 )
        {
          ISSUING_DIST_POINT_free(v35);
        }

        ASN1_INTEGER_free(*(void **)(v2 + 36));
        ASN1_INTEGER_free(*(void **)(v2 + 40));
        sk_pop_free(*(int **)(v2 + 64), (void (__fastcall *)(int))GENERAL_NAMES_free);
        return 1;
      }

      break;

    case 5:
      v4 = EVP_sha1();
      X509_CRL_digest(v2, (int)v4, v2 + 44, 0);
      ext_d2i = X509_CRL_get_ext_d2i(v2);
      *(_DWORD *)(v2 + 24) = ext_d2i;
      if ( ext_d2i )
      {
        v6 = *(_DWORD *)(ext_d2i + 4);
        v7 = *(_DWORD *)(v2 + 28);
        v8 = v6 <= 0;
        if ( v6 > 0 )
        {
          v6 = v7 | 5;
        }

        *(_DWORD *)(v2 + 28) = v7 | 1;
        if ( v8 )
        {
          v9 = 1;
        }
        else
        {
          v9 = 2;
          *(_DWORD *)(v2 + 28) = v6;
        }

        v10 = *(_DWORD *)(ext_d2i + 8);
        v11 = !v8;
        v12 = v10 <= 0;
        if ( v10 <= 0 )
        {
          v9 = v11;
        }
        else
        {
          v10 = *(_DWORD *)(v2 + 28);
        }

        if ( !v12 )
        {
          *(_DWORD *)(v2 + 28) = v10 | 8;
        }

        if ( *(int *)(ext_d2i + 20) > 0 )
        {
          ++v9;
          *(_DWORD *)(v2 + 28) |= 16u;
        }

        if ( v9 > 1 )
        {
          *(_DWORD *)(v2 + 28) |= 2u;
        }

        if ( *(int *)(ext_d2i + 16) > 0 )
        {
          *(_DWORD *)(v2 + 28) |= 32u;
        }

        v13 = *(int **)(ext_d2i + 12);
        if ( v13 )
        {
          v14 = *v13;
          v15 = *v13 <= 0;
          if ( *v13 <= 0 )
          {
            v13 = *(int **)(v2 + 32);
          }

          *(_DWORD *)(v2 + 28) |= 64u;
          if ( !v15 )
          {
            v16 = (unsigned __int8 *)v13[2];
            v13 = (int *)*v16;
            *(_DWORD *)(v2 + 32) = v13;
            if ( v14 != 1 )
            {
              LOWORD(v13) = (unsigned __int16)v13 | (v16[1] << 8);
            }
          }

          *(_DWORD *)(v2 + 32) = (unsigned __int16)v13 & 0x807F;
        }

        DIST_POINT_set_dpname(*(_DWORD **)ext_d2i, *(_DWORD *)(*(_DWORD *)v2 + 8));
      }

      *(_DWORD *)(v2 + 20) = X509_CRL_get_ext_d2i(v2);
      *(_DWORD *)(v2 + 36) = X509_CRL_get_ext_d2i(v2);
      v17 = X509_CRL_get_ext_d2i(v2);
      *(_DWORD *)(v2 + 40) = v17;
      if ( v17 )
      {
        if ( !*(_DWORD *)(v2 + 36) )
        {
          *(_DWORD *)(v2 + 16) |= 128u;
        }
      }

      v18 = 0;
      v19 = *(_DWORD **)(*(_DWORD *)v2 + 24);
      while ( 1 )
      {
        v8 = v18 < sk_num((int)v19);
        v22 = v18++;
        if ( !v8 )
        {
          break;
        }

        v20 = (int *)sk_value(v19, v22);
        v21 = OBJ_obj2nid(*v20);
        if ( v21 == (char *)857 )
        {
          *(_DWORD *)(v2 + 16) |= 4096u;
        }

        if ( v20[1] > 0 )
        {
          v37 = v21 == (char *)770;
          if ( v21 != (char *)770 )
          {
            v37 = v21 == (char *)90;
          }

          if ( !v37 && v21 != (char *)140 )
          {
            *(_DWORD *)(v2 + 16) |= 512u;
          }

          break;
        }
      }

      v23 = 0;
      v24 = 0;
      v25 = *(_DWORD **)(*(_DWORD *)v2 + 20);
      while ( v24 < sk_num((int)v25) )
      {
        v26 = (_DWORD *)sk_value(v25, v24);
        v27 = X509_REVOKED_get_ext_d2i((int)v26);
        if ( v27 )
        {
          v28 = *(int **)(v2 + 64);
          if ( !v28 )
          {
            v28 = sk_new_null();
            *(_DWORD *)(v2 + 64) = v28;
            if ( !v28 )
            {
              return 0;
            }
          }

          if ( !sk_push(v28, v27) )
          {
            return 0;
          }
        }
        else
        {
          if ( i != -1 )
          {
            goto LABEL_x1A42;
          }

          v27 = v23;
        }

        v26[3] = v27;
        v29 = X509_REVOKED_get_ext_d2i((int)v26);
        v30 = (void *)v29;
        if ( v29 )
        {
          v26[4] = ASN1_ENUMERATED_get(v29);
          ASN1_ENUMERATED_free(v30);
        }
        else
        {
          if ( i != -1 )
          {
LABEL_x1A42:
            *(_DWORD *)(v2 + 16) |= 128u;
            break;
          }

          v26[4] = -1;
        }

        v31 = (_DWORD *)v26[2];
        for ( i = 0; i < sk_num((int)v31); ++i )
        {
          v32 = (int *)sk_value(v31, i);
          if ( v32[1] > 0 && OBJ_obj2nid(*v32) != (char *)771 )
          {
            *(_DWORD *)(v2 + 16) |= 512u;
            break;
          }
        }

        ++v24;
        v23 = v27;
      }

      v36 = *(int (__fastcall **)(int))(*(_DWORD *)(v2 + 68) + 4);
      if ( v36 )
      {
        return v36(v2) != 0;
      }

      break;

    case 1:
      *(_DWORD *)(v2 + 24) = 0;
      *(_DWORD *)(v2 + 20) = 0;
      v3 = default_crl_method;
      *(_DWORD *)(v2 + 16) = 0;
      *(_DWORD *)(v2 + 28) = 0;
      *(_DWORD *)(v2 + 68) = v3;
      *(_DWORD *)(v2 + 72) = 0;
      *(_DWORD *)(v2 + 64) = 0;
      *(_DWORD *)(v2 + 36) = 0;
      *(_DWORD *)(v2 + 40) = 0;
      *(_DWORD *)(v2 + 32) = 32895;
      return result;

    default:
      return 1;
  }

  return result;
}
