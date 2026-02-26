int __fastcall imap_endofresp(int *a1, _BYTE *a2, unsigned int a3, _DWORD *a4)
{
  const void *v4; // r8
  int v5; // r9
  size_t v10; // r0
  size_t v11; // r7
  int v12; // r10
  int result; // r0
  unsigned int v14; // r4
  _BYTE *v15; // r6
  int v16; // r3
  char *v17; // r2
  int v18; // r5
  size_t v19; // [sp+4h] [bp-8h]

  v4 = a1 + 264;
  v5 = *a1;
  v10 = strlen((const char *)a1 + 1056);
  v11 = v10;
  v12 = *(_DWORD *)(v5 + 332);
  if ( v10 + 1 > a3 || (v19 = v10 + 1, memcmp(v4, a2, v10)) || a2[v11] != 32 )
  {
    if ( a3 > 1 && !memcmp("* ", a2, 2u) )
    {
      switch ( a1[254] )
      {
        case 2:
          if ( !imap_matchresp((int)a2, a3, "CAPABILITY") )
          {
            return 0;
          }

          goto LABEL_x4FFE4;

        case 7:
          v17 = *(char **)(v12 + 28);
          if ( v17 )
          {
            goto LABEL_x50016;
          }

          if ( !imap_matchresp((int)a2, a3, "LIST") )
          {
            return 0;
          }

          v17 = *(char **)(v12 + 28);
          if ( !v17 )
          {
            goto LABEL_x4FFE4;
          }

LABEL_x50016:
          if ( imap_matchresp((int)a2, a3, v17) )
          {
            goto LABEL_x4FFE4;
          }

          v18 = *(_DWORD *)(v12 + 28);
          if ( strcmp((const char *)v18, "STORE") )
          {
            goto LABEL_x50032;
          }

          if ( !imap_matchresp((int)a2, a3, "FETCH") )
          {
            v18 = *(_DWORD *)(v12 + 28);

LABEL_x50032:
            if ( strcmp((const char *)v18, "SELECT")
              && strcmp((const char *)v18, "EXAMINE")
              && strcmp((const char *)v18, "SEARCH")
              && strcmp((const char *)v18, "EXPUNGE")
              && strcmp((const char *)v18, "LSUB")
              && (*(_BYTE *)v18 != 85 || *(_BYTE *)(v18 + 1) != 73 || *(_BYTE *)(v18 + 2) != 68 || *(_BYTE *)(v18 + 3))
              && strcmp((const char *)v18, "NOOP") )
            {
              return 0;
            }
          }

LABEL_x4FFE4:
          *a4 = 42;
          result = 1;
          break;

        case 8:
          goto LABEL_x4FFE4;

        case 9:
          if ( !imap_matchresp((int)a2, a3, "FETCH") )
          {
            return 0;
          }

          goto LABEL_x4FFE4;

        case 13:
          if ( !imap_matchresp((int)a2, a3, "SEARCH") )
          {
            return 0;
          }

          goto LABEL_x4FFE4;

        default:
          return 0;
      }

      return result;
    }

    if ( *(_DWORD *)(v12 + 28) )
    {
      return 0;
    }

    if ( a3 == 3 )
    {
      if ( *a2 == 43 )
      {
        goto LABEL_x4FFB0;
      }
    }

    else if ( a3 <= 1 )
    {
      return 0;
    }

    if ( memcmp("+ ", a2, 2u) )
    {
      return 0;
    }

LABEL_x4FFB0:
    v16 = a1[254];
    if ( v16 == 5 || v16 == 11 )
    {
      *a4 = 43;
      return 1;
    }
    else
    {
      Curl_failf(v5, "Unexpected continuation response");
      *a4 = -1;
      return 1;
    }
  }

  v14 = ~v11 + a3;
  if ( v14 <= 1 )
  {
LABEL_x500C4:
    Curl_failf(v5, "Bad tagged response");
    *a4 = -1;
    return 1;
  }

  v15 = &a2[v19];
  if ( !memcmp(v15, &unk_137E94, 2u) )
  {
    *a4 = 79;
    return 1;
  }

  if ( memcmp(v15, "NO", 2u) )
  {
    if ( v14 != 2 && !memcmp(v15, "BAD", 3u) )
    {
      *a4 = 66;
      return 1;
    }

    goto LABEL_x500C4;
  }

  *a4 = 78;
  return 1;
}
