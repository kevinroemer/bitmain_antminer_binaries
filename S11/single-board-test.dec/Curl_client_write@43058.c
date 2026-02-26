int __fastcall Curl_client_write(int *a1, int a2, char *dest, size_t n)
{
  size_t v5; // r7
  int v8; // r4
  bool v10; // zf
  int v11; // r9
  __int64 v12; // r0
  unsigned __int8 *v13; // r4
  unsigned __int8 *v14; // r10
  char *v15; // r5
  unsigned __int8 *v16; // r2
  char *v17; // r2
  char v18; // r3
  int v19; // r1
  char *v20; // r7
  int v21; // r1
  bool v22; // cc

  v5 = n;
  v8 = *a1;
  if ( !n )
  {
    v5 = strlen(dest);
  }

  if ( (a2 & 1) != 0 && (*(_DWORD *)(a1[134] + 60) & 0xC) != 0 && *((_BYTE *)a1 + 1048) == 65 )
  {
    v10 = dest == nullptr;
    if ( dest )
    {
      v10 = v5 == 0;
    }

    if ( !v10 )
    {
      v11 = v8 + 34304;
      if ( *(_BYTE *)(v8 + 34430) )
      {
        if ( *dest == 10 )
        {
          memmove(dest, dest + 1, --v5);
          ++*(_QWORD *)(v8 + 34432);
        }

        *(_BYTE *)(v8 + 34430) = 0;
      }

      LODWORD(v12) = memchr(dest, 13, v5);
      v13 = (unsigned __int8 *)v12;
      if ( (_DWORD)v12 )
      {
        v14 = (unsigned __int8 *)&dest[v5 - 1];
        if ( (unsigned int)v12 >= (unsigned int)v14 )
        {
          v17 = (char *)v12;
        }
        else
        {
          v15 = (char *)(v12 + 1);
          do
          {
            LODWORD(v12) = memcmp(v13, &word_13C1D4, 2u);
            if ( (_DWORD)v12 )
            {
              v19 = *v13;
              v16 = v13;
              if ( v19 == 13 )
              {
                v18 = 10;
              }
              else
              {
                *(v15 - 1) = v19;
              }

              if ( v19 == 13 )
              {
                *(v15 - 1) = v18;
              }
            }
            else
            {
              v16 = v13 + 1;
              *(v15 - 1) = v13[1];
              v12 = *(_QWORD *)(v11 + 128) + 1LL;
              *(_QWORD *)(v11 + 128) = v12;
            }

            v13 = v16 + 1;
            v17 = v15++;
          }
          while ( v13 < v14 );
        }

        v20 = &dest[v5];
        if ( v20 > (char *)v13 )
        {
          v21 = *v13;
          if ( v21 == 13 )
          {
            LOBYTE(v12) = 10;
          }
          else
          {
            *v17 = v21;
          }

          if ( v21 == 13 )
          {
            *v17 = v12;
          }

          ++v17;
          if ( v21 == 13 )
          {
            *(_BYTE *)(v11 + 126) = 1;
          }
        }

        v22 = v20 > v17;
        v5 = v17 - dest;
        if ( v22 )
        {
          *v17 = 0;
        }
      }
    }
  }

  return Curl_client_chop_write((int)a1, a2, dest, v5);
}
