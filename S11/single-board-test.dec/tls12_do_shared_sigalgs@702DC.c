int __fastcall tls12_do_shared_sigalgs(int a1, unsigned __int8 *a2, unsigned int a3, int a4, unsigned int a5)
{
  int v6; // r9
  unsigned __int8 *v9; // r11
  int v10; // r1
  unsigned int v11; // r3
  int v12; // r2
  unsigned int v13; // r4
  __int64 v14; // r0
  int *v15; // r2
  int v17; // [sp+4h] [bp-8h]

  v6 = a1;
  if ( !a3 )
  {
    return 0;
  }

  v9 = a2;
  v17 = 0;
  do
  {
    switch ( *v9 )
    {
      case 1u:
        a1 = EVP_md5(a1);
        goto LABEL_x312;

      case 2u:
        a1 = EVP_sha1(a1);
        goto LABEL_x312;

      case 3u:
        a1 = EVP_sha224();
        goto LABEL_x312;

      case 4u:
        a1 = EVP_sha256(a1);
        goto LABEL_x312;

      case 5u:
        a1 = EVP_sha384();
        goto LABEL_x312;

      case 6u:
        a1 = EVP_sha512();

LABEL_x312:
        if ( !a1 )
        {
          goto LABEL_x372;
        }

        v10 = v9[1];
        v11 = (unsigned __int8)(v10 - 1);
        if ( v11 > 2 || CSWTCH_132[v11] == -1 || !a5 )
        {
          goto LABEL_x372;
        }

        v12 = *v9;
        v13 = 0;
        break;

      default:
        goto LABEL_x372;
    }

    while ( *(unsigned __int8 *)(a4 + v13) != v12 || *(unsigned __int8 *)(a4 + v13 + 1) != v10 )
    {
      v13 += 2;
      if ( a5 <= v13 )
      {
        goto LABEL_x372;
      }
    }

    ++v17;
    if ( v6 )
    {
      *(_BYTE *)(v6 + 13) = v12;
      LODWORD(v14) = v6;
      HIDWORD(v14) = v6 + 4;
      v15 = (int *)(v6 + 8);
      *(_BYTE *)(v6 + 12) = v9[1];
      v6 += 16;
      a1 = tls1_lookup_sigalg(v14, v15, v9);
    }

LABEL_x372:
    v9 += 2;
  }
  while ( v9 - a2 < a3 );

  return v17;
}
