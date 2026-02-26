int __fastcall tls1_process_ticket(int *a1, char *a2, size_t a3, unsigned int a4, int *a5)
{
  int result; // r0
  char *v10; // r3
  unsigned __int8 *v11; // r1
  int v12; // r2
  unsigned __int8 *v13; // r3
  unsigned int v14; // r4
  unsigned __int8 *v15; // r4
  char *v16; // r0
  int v17; // r1
  int v18; // r3
  int v19; // r2
  int v20; // r3

  *a5 = 0;
  a1[80] = 0;
  result = SSL_ctrl(a1, 32, 0, 0) & 0x4000;
  if ( result )
  {
    return 0;
  }

  if ( *a1 > 768 )
  {
    if ( a4 )
    {
      v10 = &a2[a3];
      if ( (unsigned int)&a2[a3] >= a4 )
      {
        return -1;
      }

      if ( (*(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 56) & 8) != 0 )
      {
        v10 += (unsigned __int8)a2[a3] + 1;
        if ( a4 <= (unsigned int)v10 )
        {
          return -1;
        }
      }

      v11 = (unsigned __int8 *)(v10 + 2);
      v12 = (unsigned __int8)v10[1] | ((unsigned __int8)*v10 << 8);
      v13 = (unsigned __int8 *)&v10[v12 + 2];
      if ( a4 <= (unsigned int)v13 )
      {
        return -1;
      }

      v14 = (unsigned int)&v13[v11[v12] + 1];
      if ( a4 < v14 )
      {
        return -1;
      }
      else
      {
        v15 = (unsigned __int8 *)(v14 + 2);
        if ( a4 > (unsigned int)v15 )
        {
          while ( 1 )
          {
            v16 = (char *)(v15 + 4);
            if ( a4 < (unsigned int)(v15 + 4) )
            {
              break;
            }

            v17 = *v15;
            v18 = v15[1];
            v19 = v15[3] | (v15[2] << 8);
            v15 = (unsigned __int8 *)&v16[v19];
            v20 = v18 | (v17 << 8);
            if ( a4 < (unsigned int)&v16[v19] )
            {
              break;
            }

            if ( v20 == 35 )
            {
              if ( !v19 )
              {
                a1[80] = 1;
                return 1;
              }

              if ( a1[90] )
              {
                return 2;
              }

              result = tls_decrypt_ticket((int)a1, v16, v19, a2, a3, a5);
              if ( result != 3 )
              {
                if ( result == 4 )
                {
                  a1[80] = 1;
                  return 3;
                }
                else
                {
                  if ( result != 2 )
                  {
                    return -1;
                  }

                  a1[80] = 1;
                }
              }

              return result;
            }
          }
        }

        return 0;
      }
    }
    else
    {
      return 0;
    }
  }

  return result;
}
