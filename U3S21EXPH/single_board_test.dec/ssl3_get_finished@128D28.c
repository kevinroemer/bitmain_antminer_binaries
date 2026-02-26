int __fastcall ssl3_get_finished(_DWORD *a1, int a2)
{
  int result; // r0
  int v4; // r1
  signed int v5; // r5
  int v6; // r3
  int v7; // r2
  int v8; // [sp+Ch] [bp-4h]

  result = (*(int (__fastcall **)(_DWORD *, int))(a1[2] + 48))(a1, a2);
  if ( v8 )
  {
    v4 = a1[22];
    if ( !*(_DWORD *)(v4 + 384) )
    {
      ERR_put_error(20, 140, 154, "s3_both.c", 257);
      v7 = 10;
      goto LABEL_xD6E;
    }

    v5 = *(_DWORD *)(v4 + 824);
    *(_DWORD *)(v4 + 384) = 0;
    v6 = a1[16];
    if ( v5 != result )
    {
      ERR_put_error(20, 140, 111, "s3_both.c", 267);
      v7 = 50;

LABEL_xD6E:
      ssl3_send_alert((int)a1, 2, v7);
      return 0;
    }

    if ( CRYPTO_memcmp(a1[16], v4 + 696, v5) )
    {
      ERR_put_error(20, 140, 149, "s3_both.c", 273);
      v7 = 51;
      goto LABEL_xD6E;
    }

    if ( a1[1] == 8192 )
    {
      if ( v5 > 64 )
      {
        OpenSSLDie("s3_both.c", 281, "i <= EVP_MAX_MD_SIZE");
      }

      sub_4B2D8((void *)(a1[22] + 916), (const void *)(a1[22] + 696), v5);
      *(_BYTE *)(a1[22] + 980) = v5;
      return 1;
    }
    else
    {
      if ( v5 > 64 )
      {
        OpenSSLDie("s3_both.c", 285, "i <= EVP_MAX_MD_SIZE");
      }

      sub_4B2D8((void *)(a1[22] + 981), (const void *)(a1[22] + 696), v5);
      *(_BYTE *)(a1[22] + 1045) = v5;
      return 1;
    }
  }

  return result;
}
