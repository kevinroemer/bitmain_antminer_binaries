int __fastcall Curl_urldecode(int a1, char *s, int a3, _DWORD *a4, _DWORD *a5, char a6)
{
  char *v6; // r5
  size_t v8; // r4
  void *v9; // r10
  int result; // r0
  unsigned int v11; // r4
  int v12; // r6
  const unsigned __int16 **v13; // r0
  unsigned int v14; // r2
  int v15; // r12
  _BOOL4 v16; // r1
  int v17; // r3
  unsigned int v18; // r0
  unsigned int v19; // r0
  char v21[4]; // [sp+0h] [bp-8h] BYREF
  char *endptr; // [sp+4h] [bp-4h] BYREF

  v6 = s;
  v8 = a3 + 1;
  if ( !a3 )
  {
    v8 = strlen(s) + 1;
  }

  v9 = Curl_cmalloc(v8);
  result = 27;
  if ( v9 )
  {
    v11 = v8 - 1;
    if ( v11 )
    {
      v12 = 0;
      while ( 1 )
      {
        v14 = (unsigned __int8)*v6;
        v16 = v14 == 37;
        if ( v11 <= 2 )
        {
          v16 = 0;
        }

        if ( v16 )
        {
          v13 = _ctype_b_loc();
          LOBYTE(v14) = 37;
          if ( ((*v13)[(unsigned __int8)v6[1]] & 0x1000) != 0 )
          {
            v15 = (unsigned __int8)v6[2];
            if ( ((*v13)[v15] & 0x1000) != 0 )
            {
              v21[0] = v6[1];
              v21[1] = v15;
              v6 += 2;
              v21[2] = 0;
              v11 -= 2;
              v18 = strtoul(v21, &endptr, 16);
              v19 = curlx_ultouc(v18);
              LOBYTE(v14) = v19;
              if ( v19 <= 31 && a6 & 1 )
              {
LABEL_x41E:
                Curl_cfree(v9);
                return 3;
              }
            }
          }
        }
        else
        {
          if ( v14 <= 31 )
          {
            v17 = a6 & 1;
          }
          else
          {
            v17 = 0;
          }

          if ( v17 )
          {
            goto LABEL_x41E;
          }
        }

        --v11;
        *((_BYTE *)v9 + v12) = v14;
        ++v6;
        ++v12;
        if ( !v11 )
        {
          goto LABEL_x460;
        }
      }
    }

    v12 = 0;

LABEL_x460:
    *((_BYTE *)v9 + v12) = 0;
    if ( a5 )
    {
      *a5 = v12;
    }

    *a4 = v9;
    return 0;
  }

  return result;
}
