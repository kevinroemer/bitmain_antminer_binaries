int __fastcall ssl_set_client_disabled(_DWORD *a1)
{
  _DWORD *v1; // r1
  int v2; // r2
  int v3; // r3
  int v4; // r2
  int v5; // r3
  int v6; // r3
  unsigned __int8 *v7; // r4
  unsigned int v8; // r6
  int v9; // r7
  int v10; // r12
  int v11; // r3
  int v12; // r3
  int v13; // r3
  int result; // r0
  int v15; // r3
  unsigned __int8 *v16; // r3
  int v17; // r5
  int v18; // r2
  int v19; // r3

  v1 = (_DWORD *)a1[38];
  v2 = *(_DWORD *)(a1[2] + 100);
  v1[3] = 0;
  v1[2] = 0;
  v3 = a1[68];
  if ( (*(_DWORD *)(v2 + 56) & 8) != 0 )
  {
    if ( v3 <= 65277 )
    {
      goto LABEL_xE814;
    }
  }

  else if ( v3 > 770 )
  {
LABEL_xE814:
    v4 = 0;
    goto LABEL_xE816;
  }

  v4 = 4;

LABEL_xE816:
  v5 = v1[14];
  v1[6] = v4;
  v6 = v5 & 0x30000;
  switch ( v6 )
  {
    case 131072:
      v7 = (unsigned __int8 *)&unk_24833A;
      v8 = 2;
      goto LABEL_xE8B2;

    case 196608:
      v7 = (unsigned __int8 *)&suiteb_sigalgs;
      v8 = 4;
      goto LABEL_xE8B2;

    case 65536:
      v7 = (unsigned __int8 *)&suiteb_sigalgs;
      v8 = 2;
      goto LABEL_xE8B2;
  }

  if ( a1[9] && (v7 = (unsigned __int8 *)v1[77]) != nullptr )
  {
    v8 = v1[78];
  }
  else
  {
    v7 = (unsigned __int8 *)v1[75];
    if ( !v7 )
    {
      v7 = (unsigned __int8 *)&tls12_sigalgs;
      v8 = 30;
      goto LABEL_xE8B2;
    }

    v8 = v1[76];
  }

  v9 = v8;
  v10 = v8;
  if ( !v8 )
  {
    v1[3] = 1;
    v1[2] = 34;
    goto LABEL_xE852;
  }

LABEL_xE8B2:
  v9 = 0;
  v16 = v7;
  v10 = 0;
  v17 = 0;
  do
  {
    v18 = v16[1];
    switch ( v18 )
    {
      case 2:
        v10 = 1;
        break;

      case 3:
        v9 = 1;
        break;

      case 1:
        v17 = 1;
        break;
    }

    v16 += 2;
  }
  while ( v8 > v16 - v7 );

  if ( !v17 )
  {
    v1[3] = 1;
    v1[2] = 34;
  }

LABEL_xE852:
  if ( !v10 )
  {
    v11 = v1[2] | 4;
    v1[3] |= 2u;
    v1[2] = v11;
  }

  if ( !v9 )
  {
    v12 = v1[2] | 0x40;
    v1[3] |= 64u;
    v1[2] = v12;
  }

  if ( !a1[55] )
  {
    v19 = v1[2] | 0x100;
    v1[3] |= 128u;
    v1[2] = v19;
  }

  v13 = a1[116];
  result = v13 << 21;
  if ( (v13 & 0x400) == 0 )
  {
    v15 = v1[2] | 0x400;
    v1[3] |= 1024u;
    v1[2] = v15;
  }

  v1[1] = 1;
  return result;
}
