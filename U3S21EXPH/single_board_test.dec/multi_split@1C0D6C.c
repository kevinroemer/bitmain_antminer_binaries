int __fastcall multi_split(_DWORD *a1, const char *a2, _DWORD *a3)
{
  int v3; // r6
  int v4; // r8
  int v5; // r10
  size_t v9; // r5
  int v10; // r4
  size_t v11; // r11
  int v13; // r11
  int v14; // r3
  void *v15; // r0
  int v16; // [sp+0h] [bp-40Ch]
  int *v17; // [sp+4h] [bp-408h]
  char v18[2]; // [sp+8h] [bp-404h] BYREF
  char v19[1026]; // [sp+Ah] [bp-402h] BYREF

  v3 = 0;
  v4 = 1;
  v5 = 0;
  v9 = sub_4B2A4(a2);
  v16 = 0;
  v17 = sk_new_null();
  *a3 = v17;
  while ( 1 )
  {
    v10 = BIO_gets(a1, (int)v18, 1024);
    if ( v10 <= 0 )
    {
      return 0;
    }

    if ( v9 == -1 )
    {
      v11 = sub_4B2A4(a2);
    }
    else
    {
      v11 = v9;
    }

    if ( v10 <= (int)(v11 + 1) || sub_4B5A4(v18, "--", 2u) || sub_4B5A4(v19, a2, v11) )
    {
      if ( v3 )
      {
        v13 = 0;
        do
        {
          while ( 1 )
          {
            v14 = (unsigned __int8)v18[v10 - 1];
            if ( v14 != 10 )
            {
              break;
            }

            --v10;
            v13 = 1;
            if ( !v10 )
            {
              goto LABEL_xE1E;
            }
          }

          if ( v14 != 13 )
          {
            break;
          }

          --v10;
        }
        while ( v10 );

LABEL_xE1E:
        if ( v4 )
        {
          if ( v5 )
          {
            sk_push(v17, v5);
          }

          v15 = BIO_s_mem();
          v5 = BIO_new((int)v15);
          BIO_ctrl(v5, 130, 0, 0);

LABEL_xE46:
          if ( !v10 )
          {
            goto LABEL_xE48;
          }

LABEL_xE6E:
          v16 = v13;
          v4 = 0;
          BIO_write(v5, (int)v18, v10);
        }
        else
        {
          if ( !v16 )
          {
            goto LABEL_xE46;
          }

          BIO_write(v5, (int)"\r\n", 2);
          if ( v10 )
          {
            goto LABEL_xE6E;
          }

LABEL_xE48:
          v16 = v13;
          v4 = v10;
        }
      }
    }
    else
    {
      if ( !sub_4B5A4(&v18[v11 + 2], "--", 2u) )
      {
        sk_push(v17, v5);
        return 1;
      }

      v4 = 1;
      v3 = (unsigned __int8)(v3 + 1);
    }
  }
}
