int __fastcall ssl_get_prev_session(int *a1, void *a2, size_t a3, unsigned int a4)
{
  int result; // r0
  _DWORD *v8; // r3
  int v9; // r3
  int v10; // r0
  int *v11; // r7
  int (__fastcall *v12)(int *, void *, size_t, int *); // r7
  _DWORD *v13; // r0
  int v14; // r3
  int v15; // r8
  int v16; // r4
  int v17; // r4
  int v18; // r4
  time_t v19; // r0
  _DWORD *v20; // r0
  _DWORD *v21; // r4
  int v22; // r3
  int v23; // r3
  _DWORD *v24; // r1
  int *v25; // [sp+Ch] [bp-FCh] BYREF
  int v26; // [sp+10h] [bp-F8h] BYREF
  _DWORD v27[18]; // [sp+14h] [bp-F4h] BYREF
  char v28[172]; // [sp+5Ch] [bp-ACh] BYREF

  v25 = nullptr;
  if ( a3 <= 32 )
  {
    if ( a4 < (unsigned int)a2 + a3 )
    {
      return -1;
    }

    v15 = a3;
    if ( a3 )
    {
      v15 = 1;
    }

    switch ( tls1_process_ticket(a1, (char *)a2, a3, a4, (int *)&v25) )
    {
      case -1:
        v11 = v25;
        v17 = 1;
        if ( !v25 )
        {
          goto LABEL_xB7A4;
        }

        goto LABEL_xB726;

      case 0:
      case 1:
        if ( !v15 )
        {
          goto LABEL_xB780;
        }

        v11 = v25;
        if ( v25 )
        {
          goto LABEL_xB796;
        }

        v8 = (_DWORD *)a1[92];
        if ( (v8[8] & 0x100) != 0 )
        {
          goto LABEL_xB6DC;
        }

        v9 = *a1;
        v27[17] = a3;
        v27[0] = v9;
        if ( !a3 )
        {
          return 0;
        }

        sub_4B2D8(v28, a2, a3);
        CRYPTO_lock(5, 12, "ssl_sess.c", 616);
        v10 = lh_retrieve(*(_DWORD *)(a1[92] + 16), v27);
        v25 = (int *)v10;
        if ( v10 )
        {
          CRYPTO_add_lock(v10 + 164, 1, 14, "ssl_sess.c", 620);
        }

        CRYPTO_lock(6, 12, "ssl_sess.c", 622);
        v11 = v25;
        if ( v25 )
        {
LABEL_xB796:
          v15 = 1;
        }
        else
        {
          v8 = (_DWORD *)a1[92];
          ++v8[19];

LABEL_xB6DC:
          v12 = (int (__fastcall *)(int *, void *, size_t, int *))v8[12];
          if ( !v12 )
          {
            return 0;
          }

          v26 = 1;
          v11 = (int *)v12(a1, a2, a3, &v26);
          v25 = v11;
          if ( v11 )
          {
            v13 = (_DWORD *)a1[92];
            v14 = v26;
            ++v13[23];
            if ( v14 )
            {
              CRYPTO_add_lock(v11 + 41, 1, 14, "ssl_sess.c", 642);
              v13 = (_DWORD *)a1[92];
              v11 = v25;
            }

            if ( (v13[8] & 0x200) == 0 )
            {
              SSL_CTX_add_session(v13, (int)v11);
              v11 = v25;
            }
          }

          v15 = 1;

LABEL_xB718:
          if ( !v11 )
          {
            return 0;
          }
        }

        v16 = v11[26];
        if ( v16 != a1[39] || memcmp(v11 + 27, a1 + 40, v11[26]) )
        {
          goto LABEL_xB724;
        }

        if ( (a1[50] & 1) != 0 && !v16 )
        {
          ERR_put_error(20, 217, 277, "ssl_sess.c", 685);
          v11 = v25;
          v17 = 1;
          if ( !v25 )
          {
LABEL_xB7A4:
            if ( !v17 )
            {
              return 0;
            }

            return -1;
          }
        }
        else
        {
          if ( !v11[45] )
          {
            v23 = v11[46];
            HIBYTE(v27[0]) = v23;
            LOBYTE(v27[0]) = HIBYTE(v23);
            BYTE1(v27[0]) = BYTE2(v23);
            BYTE2(v27[0]) = BYTE1(v23);
            v24 = *v11 < 768 ? (_DWORD *)((char *)v27 + 1) : (_DWORD *)((char *)v27 + 2);
            v11[45] = ssl_get_cipher_by_char(a1, v24);
            v11 = v25;
            if ( !v25[45] )
            {
              goto LABEL_xB724;
            }
          }

          v18 = v11[42];
          v19 = sub_4B444(nullptr);
          v11 = v25;
          if ( v18 >= v19 - v25[43] )
          {
            v21 = (_DWORD *)a1[48];
            ++*(_DWORD *)(a1[92] + 88);
            if ( v21 )
            {
              if ( CRYPTO_add_lock(v21 + 41, -1, 14, "ssl_sess.c", 850) <= 0 )
              {
                SSL_SESSION_free_part_0(v21);
              }

              v11 = v25;
            }

            v22 = v11[40];
            a1[48] = (int)v11;
            a1[59] = v22;
            return 1;
          }

          v20 = (_DWORD *)a1[92];
          ++v20[20];
          if ( v15 )
          {
            v15 = 1;
            SSL_CTX_remove_session(v20, v11);
            v11 = v25;
            v17 = 0;
            if ( !v25 )
            {
              goto LABEL_xB7A4;
            }
          }
          else
          {
LABEL_xB724:
            v17 = 0;
          }
        }

LABEL_xB726:
        if ( CRYPTO_add_lock(v11 + 41, -1, 14, "ssl_sess.c", 850) <= 0 )
        {
          SSL_SESSION_free_part_0(v11);
        }

        if ( !v15 )
        {
          a1[80] = 1;
        }

        if ( v17 )
        {
          return -1;
        }

        break;

      case 2:
      case 3:
LABEL_xB780:
        v11 = v25;
        v15 = 0;
        goto LABEL_xB718;

      default:
        abort();
        return result;
    }
  }

  return 0;
}
