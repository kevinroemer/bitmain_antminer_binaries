int __fastcall tls12_do_shared_sigalgs(int a1, unsigned __int8 *a2, unsigned int a3, int a4, unsigned int a5)
{
  unsigned __int8 *v9; // r11
  int v10; // r0
  int v11; // r1
  unsigned int v12; // r3
  int v13; // r2
  unsigned int v14; // r4
  __int64 v15; // r0
  int *v16; // r2
  int v18; // [sp+4h] [bp-8h]

  if ( !a3 )
  {
    return 0;
  }

  v9 = a2;
  v18 = 0;
  do
  {
    switch ( *v9 )
    {
      case 1u:
        v10 = EVP_md5();
        goto LABEL_x6A2;

      case 2u:
        v10 = EVP_sha1();
        goto LABEL_x6A2;

      case 3u:
        v10 = EVP_sha224();
        goto LABEL_x6A2;

      case 4u:
        v10 = EVP_sha256();
        goto LABEL_x6A2;

      case 5u:
        v10 = EVP_sha384();
        goto LABEL_x6A2;

      case 6u:
        v10 = EVP_sha512();

LABEL_x6A2:
        if ( !v10 )
        {
          goto LABEL_x702;
        }

        v11 = v9[1];
        v12 = (unsigned __int8)(v11 - 1);
        if ( v12 > 2 || CSWTCH_132[v12] == -1 || !a5 )
        {
          goto LABEL_x702;
        }

        v13 = *v9;
        v14 = 0;
        break;

      default:
        goto LABEL_x702;
    }

    while ( *(unsigned __int8 *)(a4 + v14) != v13 || *(unsigned __int8 *)(a4 + v14 + 1) != v11 )
    {
      v14 += 2;
      if ( a5 <= v14 )
      {
        goto LABEL_x702;
      }
    }

    ++v18;
    if ( a1 )
    {
      *(_BYTE *)(a1 + 13) = v13;
      LODWORD(v15) = a1;
      HIDWORD(v15) = a1 + 4;
      v16 = (int *)(a1 + 8);
      *(_BYTE *)(a1 + 12) = v9[1];
      a1 += 16;
      tls1_lookup_sigalg(v15, v16, v9);
    }

LABEL_x702:
    v9 += 2;
  }
  while ( v9 - a2 < a3 );

  return v18;
}
