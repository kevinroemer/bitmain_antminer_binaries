int __fastcall SXNET_add_id_INTEGER(int *a1, int a2, char *s, int a4)
{
  bool v4; // zf
  int v5; // r4
  signed int v7; // r5
  int v10; // r4
  _DWORD *v12; // r9
  _DWORD *v13; // r0

  v4 = s == nullptr;
  if ( s )
  {
    v4 = a2 == 0;
  }

  v5 = v4;
  if ( !a1 )
  {
    v5 |= 1u;
  }

  if ( v5 )
  {
    ERR_put_error(34, 126, 107, (int)"crypto/x509v3/v3_sxnet.c", 158);
    return 0;
  }

  v7 = a4;
  if ( a4 != -1 )
  {
    if ( a4 <= 64 )
    {
      goto LABEL_x9004;
    }

LABEL_x90AE:
    ERR_put_error(34, 126, 132, (int)"crypto/x509v3/v3_sxnet.c", 164);
    return 0;
  }

  v7 = strlen(s);
  if ( v7 > 64 )
  {
    goto LABEL_x90AE;
  }

LABEL_x9004:
  v10 = *a1;
  if ( *a1 )
  {
    goto LABEL_x900A;
  }

  v13 = (_DWORD *)SXNET_new();
  v10 = (int)v13;
  if ( !v13 )
  {
    v12 = nullptr;
    goto LABEL_x9062;
  }

  if ( !ASN1_INTEGER_set(*v13, 0) )
  {
    v12 = nullptr;

LABEL_x9062:
    ERR_put_error(34, 126, 65, (int)"crypto/x509v3/v3_sxnet.c", 193);
    SXNETID_free((int)v12);
    SXNET_free(v10);
    *a1 = 0;
    return 0;
  }

  *a1 = v10;

LABEL_x900A:
  if ( SXNET_get_id_INTEGER(v10, a2) )
  {
    ERR_put_error(34, 126, 133, (int)"crypto/x509v3/v3_sxnet.c", 176);
    return 0;
  }

  v12 = (_DWORD *)SXNETID_new();
  if ( !v12 )
  {
    goto LABEL_x9062;
  }

  if ( v7 == -1 )
  {
    v7 = strlen(s);
  }

  if ( !ASN1_OCTET_STRING_set(v12[1], s, v7) || !OPENSSL_sk_push(*(int **)(v10 + 4), (int)v12) )
  {
    goto LABEL_x9062;
  }

  *v12 = a2;
  return 1;
}
