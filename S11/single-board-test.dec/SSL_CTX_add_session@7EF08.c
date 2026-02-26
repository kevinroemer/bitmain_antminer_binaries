int __fastcall SSL_CTX_add_session(_DWORD *a1, int a2)
{
  int v4; // r0
  bool v5; // zf
  _DWORD *v6; // r5
  int v7; // r4
  _DWORD *v9; // r3
  _DWORD *v10; // r2
  _DWORD *v11; // r7
  bool v12; // zf
  _DWORD *v13; // r3
  _DWORD *v14; // r2
  bool v15; // zf
  int v16; // r3
  _DWORD *v17; // r9
  int v18; // r5
  _DWORD *v19; // r5
  int v20; // r0
  _DWORD *v21; // r3
  _DWORD *v22; // r10
  _DWORD *v23; // r2
  bool v24; // zf
  void (__fastcall *v25)(_DWORD *, int); // r3

  CRYPTO_add_lock(a2 + 164, 1, 14, "ssl_sess.c", 751);
  CRYPTO_lock(9, 12, "ssl_sess.c", 756);
  v4 = lh_insert(a1[4], a2);
  v5 = v4 == a2;
  if ( v4 != a2 )
  {
    v5 = v4 == 0;
  }

  v6 = (_DWORD *)v4;
  if ( !v5 )
  {
    v9 = *(_DWORD **)(v4 + 204);
    if ( v9 && (v10 = *(_DWORD **)(v4 + 200)) != nullptr )
    {
      v11 = a1 + 6;
      if ( v9 == a1 + 7 )
      {
        if ( v10 == v11 )
        {
          v9 = nullptr;
        }
        else
        {
          a1[7] = v10;
        }

        if ( v10 == v11 )
        {
          a1[6] = v9;
          a1[7] = v9;
        }
        else
        {
          v10[51] = v9;
        }
      }
      else
      {
        v12 = v10 == v11;
        if ( v10 == v11 )
        {
          a1[6] = v9;
          v9[50] = v11;
        }
        else
        {
          v9[50] = v10;
          v10 = *(_DWORD **)(v4 + 200);
        }

        if ( !v12 )
        {
          v10[51] = v9;
        }
      }

      *(_DWORD *)(v4 + 204) = 0;
      *(_DWORD *)(v4 + 200) = 0;
    }
    else
    {
      v11 = a1 + 6;
    }

    if ( CRYPTO_add_lock(v4 + 164, -1, 14, "ssl_sess.c", 850) <= 0 )
    {
      SSL_SESSION_free_part_0(v6);
    }

    goto LABEL_xEFE6;
  }

  if ( !v4 )
  {
    v11 = a1 + 6;

LABEL_xEFE6:
    v13 = *(_DWORD **)(a2 + 204);
    if ( v13 )
    {
      v14 = *(_DWORD **)(a2 + 200);
      if ( v14 )
      {
        if ( v13 == a1 + 7 )
        {
          if ( v14 == v11 )
          {
            v13 = nullptr;
          }
          else
          {
            a1[7] = v14;
          }

          if ( v14 == v11 )
          {
            a1[6] = v13;
            a1[7] = v13;
          }
          else
          {
            v14[51] = v13;
          }
        }
        else
        {
          v15 = v14 == v11;
          if ( v14 == v11 )
          {
            a1[6] = v13;
            v13[50] = v11;
          }
          else
          {
            v13[50] = v14;
            v14 = *(_DWORD **)(a2 + 200);
          }

          if ( !v15 )
          {
            v14[51] = v13;
          }
        }

        *(_DWORD *)(a2 + 204) = 0;
        *(_DWORD *)(a2 + 200) = 0;
      }
    }

    v16 = a1[6];
    if ( v16 )
    {
      *(_DWORD *)(v16 + 200) = a2;
      *(_DWORD *)(a2 + 204) = v16;
      *(_DWORD *)(a2 + 200) = v11;
      a1[6] = a2;
    }
    else
    {
      a1[6] = a2;
      a1[7] = a2;
      *(_DWORD *)(a2 + 200) = v11;
      *(_DWORD *)(a2 + 204) = a1 + 7;
    }

    if ( SSL_CTX_ctrl((int)a1, 43, 0, nullptr) > 0 )
    {
      v17 = a1 + 7;
      while ( 1 )
      {
        v18 = SSL_CTX_ctrl((int)a1, 20, 0, nullptr);
        if ( v18 <= SSL_CTX_ctrl((int)a1, 43, 0, nullptr) )
        {
          break;
        }

        v19 = (_DWORD *)a1[7];
        if ( !v19 || !v19[17] || v19 != (_DWORD *)lh_retrieve(a1[4], a1[7]) )
        {
          break;
        }

        v20 = lh_delete(a1[4], v19);
        v21 = (_DWORD *)v19[51];
        v22 = (_DWORD *)v20;
        if ( v21 )
        {
          v23 = (_DWORD *)v19[50];
          if ( v23 )
          {
            if ( v21 == v17 )
            {
              if ( v23 == v11 )
              {
                a1[6] = 0;
                a1[7] = 0;
              }
              else
              {
                a1[7] = v23;
              }

              if ( v23 != v11 )
              {
                v23[51] = v17;
              }
            }
            else
            {
              v24 = v23 == v11;
              if ( v23 == v11 )
              {
                a1[6] = v21;
                v21[50] = v11;
              }
              else
              {
                v21[50] = v23;
                v23 = (_DWORD *)v19[50];
              }

              if ( !v24 )
              {
                v23[51] = v21;
              }
            }

            v19[51] = 0;
            v19[50] = 0;
          }
        }

        v25 = (void (__fastcall *)(_DWORD *, int))a1[11];
        *(_DWORD *)(v20 + 148) = 1;
        if ( v25 )
        {
          v25(a1, v20);
        }

        if ( CRYPTO_add_lock(v22 + 41, -1, 14, "ssl_sess.c", 850) <= 0 )
        {
          SSL_SESSION_free_part_0(v22);
        }

        ++a1[21];
      }
    }

    v7 = 1;
    goto LABEL_xEF70;
  }

  v7 = 0;
  if ( CRYPTO_add_lock(v4 + 164, -1, 14, "ssl_sess.c", 850) <= 0 )
  {
    SSL_SESSION_free_part_0(v6);
  }

LABEL_xEF70:
  CRYPTO_lock(10, 12, "ssl_sess.c", 806);
  return v7;
}
