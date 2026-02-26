int __fastcall X509_load_cert_crl_file_part_0(int a1, int a2)
{
  int v3; // r0
  int v4; // r5
  int *bio; // r7
  int v6; // r4
  bool v7; // cc
  unsigned int v8; // r1
  int *v9; // r0
  int *v10; // r6
  int v11; // r1

  v3 = BIO_new_file(a2, (int)"r");
  v4 = v3;
  if ( v3 )
  {
    bio = (int *)PEM_X509_INFO_read_bio(v3, 0, 0, 0);
    BIO_free(v4);
    if ( bio )
    {
      v4 = 0;
      v6 = 0;
      while ( 1 )
      {
        v7 = v6 < sk_num((int)bio);
        v8 = v6++;
        if ( !v7 )
        {
          break;
        }

        v9 = (int *)sk_value(bio, v8);
        v10 = v9;
        if ( *v9 )
        {
          ++v4;
          X509_STORE_add_cert(*(_DWORD *)(a1 + 16), *v9);
        }

        v11 = v10[1];
        if ( v11 )
        {
          ++v4;
          X509_STORE_add_crl(*(_DWORD *)(a1 + 16), v11);
        }
      }

      sk_pop_free(bio, (void (__fastcall *)(int))X509_INFO_free);
    }
    else
    {
      v4 = 0;
      ERR_put_error(11, 132, 9, (int)"by_file.c", 259);
    }
  }
  else
  {
    ERR_put_error(11, 132, 2, (int)"by_file.c", 253);
  }

  return v4;
}
