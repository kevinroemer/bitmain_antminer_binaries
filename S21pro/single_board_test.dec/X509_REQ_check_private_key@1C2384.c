int __fastcall X509_REQ_check_private_key(int a1, _DWORD *a2)
{
  _DWORD *pubkey; // r5
  int v4; // r4
  int result; // r0

  pubkey = (_DWORD *)X509_REQ_get_pubkey(a1);
  switch ( EVP_PKEY_cmp(pubkey, a2) )
  {
    case -2:
      if ( EVP_PKEY_id((int)a2) == 408 )
      {
        v4 = 0;
        ERR_put_error(11, 144, 16, (int)"crypto/x509/x509_req.c", 102);
        goto LABEL_x3A6;
      }

      if ( EVP_PKEY_id((int)a2) == 28 )
      {
        v4 = 0;
        ERR_put_error(11, 144, 114, (int)"crypto/x509/x509_req.c", 110);
        goto LABEL_x3A6;
      }

      ERR_put_error(11, 144, 117, (int)"crypto/x509/x509_req.c", 114);
      EVP_PKEY_free((int)pubkey);
      result = 0;
      break;

    case -1:
      ERR_put_error(11, 144, 115, (int)"crypto/x509/x509_req.c", 97);
      EVP_PKEY_free((int)pubkey);
      result = 0;
      break;

    case 0:
      ERR_put_error(11, 144, 116, (int)"crypto/x509/x509_req.c", 94);
      EVP_PKEY_free((int)pubkey);
      result = 0;
      break;

    case 1:
      v4 = 1;
      goto LABEL_x3A6;

    default:
      v4 = 0;

LABEL_x3A6:
      EVP_PKEY_free((int)pubkey);
      result = v4;
      break;
  }

  return result;
}
