bool __fastcall PKCS7_set_type(int a1, unsigned int a2)
{
  unsigned int v3; // r4
  char **v4; // r0
  int **v5; // r0
  _BOOL4 v6; // r3
  _DWORD *v8; // r3
  int **v9; // r0
  int v10; // r0
  int **v11; // r0
  char ***v12; // r4
  char **v13; // r0
  int **v14; // r0
  char ***v15; // r4
  char **v16; // r0
  int **v17; // r0
  char ***v18; // r4
  char **v19; // r0

  v3 = a2 - 21;
  v4 = OBJ_nid2obj(a2);
  switch ( v3 )
  {
    case 0u:
      *(_DWORD *)(a1 + 16) = v4;
      v8 = ASN1_STRING_type_new(4);
      *(_DWORD *)(a1 + 20) = v8;
      v6 = v8 != nullptr;
      break;

    case 1u:
      *(_DWORD *)(a1 + 16) = v4;
      v9 = (int **)PKCS7_SIGNED_new();
      *(_DWORD *)(a1 + 20) = v9;
      if ( !v9 )
      {
        goto LABEL_x298;
      }

      v10 = ASN1_INTEGER_set(*v9, 1);
      v6 = 1;
      if ( !v10 )
      {
        PKCS7_SIGNED_free(*(void **)(a1 + 20));
        *(_DWORD *)(a1 + 20) = 0;
        v6 = 0;
      }

      break;

    case 2u:
      *(_DWORD *)(a1 + 16) = v4;
      v11 = (int **)PKCS7_ENVELOPE_new();
      *(_DWORD *)(a1 + 20) = v11;
      if ( !v11 || !ASN1_INTEGER_set(*v11, 0) )
      {
        goto LABEL_x298;
      }

      v12 = *(char ****)(*(_DWORD *)(a1 + 20) + 8);
      v13 = OBJ_nid2obj(21u);
      v6 = 1;
      *v12 = v13;
      break;

    case 3u:
      *(_DWORD *)(a1 + 16) = v4;
      v14 = (int **)PKCS7_SIGN_ENVELOPE_new();
      *(_DWORD *)(a1 + 20) = v14;
      if ( !v14 )
      {
        goto LABEL_x298;
      }

      ASN1_INTEGER_set(*v14, 1);
      if ( !ASN1_INTEGER_set(**(int ***)(a1 + 20), 1) )
      {
        goto LABEL_x298;
      }

      v15 = *(char ****)(*(_DWORD *)(a1 + 20) + 20);
      v16 = OBJ_nid2obj(21u);
      v6 = 1;
      *v15 = v16;
      break;

    case 4u:
      *(_DWORD *)(a1 + 16) = v4;
      v17 = (int **)PKCS7_DIGEST_new();
      *(_DWORD *)(a1 + 20) = v17;
      if ( !v17 )
      {
        goto LABEL_x298;
      }

      v6 = ASN1_INTEGER_set(*v17, 0) != 0;
      break;

    case 5u:
      *(_DWORD *)(a1 + 16) = v4;
      v5 = (int **)PKCS7_ENCRYPT_new();
      *(_DWORD *)(a1 + 20) = v5;
      if ( !v5 || !ASN1_INTEGER_set(*v5, 0) )
      {
        goto LABEL_x298;
      }

      v18 = *(char ****)(*(_DWORD *)(a1 + 20) + 4);
      v19 = OBJ_nid2obj(21u);
      v6 = 1;
      *v18 = v19;
      break;

    default:
      ERR_put_error(33, 110, 112, (int)"pk7_lib.c", 222);

LABEL_x298:
      v6 = 0;
      break;
  }

  return v6;
}
