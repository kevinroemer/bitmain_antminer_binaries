int __fastcall X509_REQ_check_private_key(_DWORD **a1, _DWORD *a2)
{
  _DWORD *v3; // r4
  int v4; // r5

  if ( a1 )
  {
    v3 = *a1;
    if ( *a1 )
    {
      v3 = X509_PUBKEY_get(v3[5]);
    }
  }
  else
  {
    v3 = nullptr;
  }

  switch ( EVP_PKEY_cmp(v3, a2) )
  {
    case -2:
      if ( *a2 == 408 )
      {
        ERR_put_error(11, 144, 16, (int)"x509_req.c", 139);
        v4 = 0;
      }
      else
      {
        if ( *a2 == 28 )
        {
          ERR_put_error(11, 144, 114, (int)"x509_req.c", 147);
          goto LABEL_xEDC;
        }

        ERR_put_error(11, 144, 117, (int)"x509_req.c", 151);
        v4 = 0;
      }

      break;

    case -1:
      ERR_put_error(11, 144, 115, (int)"x509_req.c", 134);
      v4 = 0;
      break;

    case 0:
      ERR_put_error(11, 144, 116, (int)"x509_req.c", 131);
      v4 = 0;
      break;

    case 1:
      v4 = 1;
      break;

    default:
LABEL_xEDC:
      v4 = 0;
      break;
  }

  EVP_PKEY_free(v3);
  return v4;
}
