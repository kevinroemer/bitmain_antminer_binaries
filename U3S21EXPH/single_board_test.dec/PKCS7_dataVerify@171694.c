int __fastcall PKCS7_dataVerify(_DWORD *a1, _DWORD *a2, _DWORD *a3, int a4, int **a5)
{
  _DWORD *v9; // r8
  int v10; // r6

  if ( a4 )
  {
    if ( *(_DWORD *)(a4 + 20) )
    {
      if ( OBJ_obj2nid(*(_DWORD *)(a4 + 16)) == (char *)22 || OBJ_obj2nid(*(_DWORD *)(a4 + 16)) == (char *)24 )
      {
        v9 = *(_DWORD **)(*(_DWORD *)(a4 + 20) + 8);
        v10 = X509_find_by_issuer_and_serial(v9, *a5[1], a5[1][1]);
        if ( v10 )
        {
          if ( X509_STORE_CTX_init(a2, a1, v10, (int)v9) )
          {
            X509_STORE_CTX_set_purpose((int)a2, 4);
            if ( X509_verify_cert(a2) > 0 )
            {
              X509_STORE_CTX_cleanup((int)a2);
              return PKCS7_signatureVerify(a3, a4, a5, v10);
            }

            ERR_put_error(33, 107, 11, (int)"pk7_doit.c", 1014);
            X509_STORE_CTX_cleanup((int)a2);
          }
          else
          {
            ERR_put_error(33, 107, 11, (int)"pk7_doit.c", 1008);
          }
        }
        else
        {
          ERR_put_error(33, 107, 106, (int)"pk7_doit.c", 1002);
        }
      }
      else
      {
        ERR_put_error(33, 107, 114, (int)"pk7_doit.c", 991);
      }
    }
    else
    {
      ERR_put_error(33, 107, 122, (int)"pk7_doit.c", 982);
    }
  }
  else
  {
    ERR_put_error(33, 107, 143, (int)"pk7_doit.c", 977);
  }

  return 0;
}
