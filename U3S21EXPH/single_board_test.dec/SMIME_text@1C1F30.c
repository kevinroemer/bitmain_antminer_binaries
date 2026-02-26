bool __fastcall SMIME_text(_DWORD *a1, int a2)
{
  int *v4; // r0
  int *v5; // r6
  signed int v6; // r1
  int v7; // r0
  int v8; // r7
  const char *v9; // r0
  int v10; // r2
  _DWORD v12[1025]; // [sp+8h] [bp-1004h] BYREF

  v4 = mime_parse_hdr(a1);
  v5 = v4;
  if ( v4 )
  {
    v12[0] = "content-type";
    v6 = sk_find((int)v4, (int)v12);
    if ( v6 >= 0 && (v7 = sk_value(v5, v6), (v8 = v7) != 0) && (v9 = *(const char **)(v7 + 4)) != nullptr )
    {
      if ( sub_4B648(v9, "text/plain") )
      {
        ERR_put_error(13, 213, 205, (int)"asn_mime.c", 577);
        ERR_add_error_data(2, "type: ", *(_DWORD *)(v8 + 4));
        sk_pop_free(v5, (void (__fastcall *)(int))mime_hdr_free);
        return 0;
      }
      else
      {
        sk_pop_free(v5, (void (__fastcall *)(int))mime_hdr_free);
        while ( 1 )
        {
          v10 = BIO_read(a1, (int)v12, 4096);
          if ( v10 <= 0 )
          {
            break;
          }

          BIO_write(a2, (int)v12, v10);
        }

        return !v10;
      }
    }
    else
    {
      ERR_put_error(13, 213, 206, (int)"asn_mime.c", 572);
      sk_pop_free(v5, (void (__fastcall *)(int))mime_hdr_free);
      return 0;
    }
  }
  else
  {
    ERR_put_error(13, 213, 207, (int)"asn_mime.c", 568);
    return 0;
  }
}
