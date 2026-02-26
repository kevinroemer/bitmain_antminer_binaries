_BYTE *__fastcall string_to_hex(const char *a1, _DWORD *a2)
{
  const char *v3; // r10
  signed int v4; // r0
  _BYTE *v5; // r0
  _BYTE *v6; // r8
  _BYTE *v7; // r7
  _BYTE *v8; // r5
  const unsigned __int16 **v9; // r0
  const unsigned __int16 *v10; // r6
  int v11; // r4
  unsigned int v12; // r6
  unsigned int v13; // r4
  const char *v14; // r3
  const char *v15; // r2
  int v16; // t1
  void *v18; // r0
  void *v19; // r0

  v3 = a1;
  if ( a1 )
  {
    v4 = strlen(a1);
    v5 = CRYPTO_malloc(v4 >> 1, (int)"v3_utl.c", 445);
    v6 = v5;
    if ( v5 )
    {
      v7 = v5;
      while ( 2 )
      {
        v14 = v3;
        do
        {
          v15 = v14;
          v16 = *(unsigned __int8 *)v14++;
          v11 = v16;
          if ( !v16 )
          {
            if ( a2 )
            {
              *a2 = v7 - v6;
            }

            return v6;
          }
        }
        while ( v11 == 58 );

        v8 = (_BYTE *)*((unsigned __int8 *)v15 + 1);
        v3 = v15 + 2;
        if ( v15[1] )
        {
          v9 = _ctype_b_loc();
          v10 = *v9;
          if ( ((*v9)[(__int16)v11] & 0x100) != 0 )
          {
            v11 = LOBYTE((*_ctype_tolower_loc())[(__int16)v11]);
          }

          if ( (v10[(__int16)v8] & 0x100) != 0 )
          {
            v8 = (_BYTE *)LOBYTE((*_ctype_tolower_loc())[(__int16)v8]);
          }

          v12 = (unsigned __int8)(v11 - 48);
          if ( v12 <= 9 )
          {
LABEL_xEC6:
            v13 = (unsigned __int8)((_BYTE)v8 - 48);
            if ( v13 > 9 )
            {
              if ( (unsigned int)(v8 - 97) > 5 )
              {
                goto LABEL_xF22;
              }

              LOBYTE(v13) = (_BYTE)v8 - 87;
            }

            *v7++ = v13 | (16 * v12);
            continue;
          }

          if ( (unsigned int)(v11 - 97) <= 5 )
          {
            LOBYTE(v12) = v11 - 87;
            goto LABEL_xEC6;
          }

LABEL_xF22:
          v19 = v6;
          v6 = nullptr;
          CRYPTO_free(v19);
          ERR_put_error(34, 113, 113, (int)"v3_utl.c", 498);
        }
        else
        {
          ERR_put_error(34, 113, 112, (int)"v3_utl.c", 459);
          v18 = v6;
          v6 = v8;
          CRYPTO_free(v18);
        }

        break;
      }
    }
    else
    {
      ERR_put_error(34, 113, 65, (int)"v3_utl.c", 493);
    }
  }
  else
  {
    v6 = nullptr;
    ERR_put_error(34, 113, 107, (int)"v3_utl.c", 442);
  }

  return v6;
}
