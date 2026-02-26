int __fastcall X509_NAME_add_entry(int *a1, int a2, int a3, int a4)
{
  int *v8; // r5
  int v9; // r0
  _BOOL4 v10; // r9
  int v11; // r7
  _DWORD *v12; // r0
  int v13; // r6
  int v15; // r0
  int v16; // r6
  int v17; // r0

  if ( !a1 )
  {
    return 0;
  }

  v8 = (int *)*a1;
  v9 = sk_num(*a1);
  a1[1] = 1;
  if ( v9 < a3 || a3 < 0 )
  {
    a3 = v9;
    if ( a4 != -1 )
    {
LABEL_x430:
      if ( !a3 )
      {
LABEL_x434:
        v10 = 1;
        v11 = a3;
        goto LABEL_x43A;
      }

      v11 = *(_DWORD *)(sk_value(v8, a3 - 1) + 8) + 1;
      v10 = v11 == 0;
      goto LABEL_x43A;
    }
  }

  else if ( a4 != -1 )
  {
    if ( v9 > a3 )
    {
      v11 = *(_DWORD *)(sk_value(v8, a3) + 8);
      v10 = v11 == 0;
      goto LABEL_x43A;
    }

    goto LABEL_x430;
  }

  if ( !a3 )
  {
    goto LABEL_x434;
  }

  v10 = 0;
  v11 = *(_DWORD *)(sk_value(v8, a3 - 1) + 8);

LABEL_x43A:
  v12 = X509_NAME_ENTRY_dup(a2);
  v13 = (int)v12;
  if ( !v12 )
  {
    return 0;
  }

  v12[2] = v11;
  if ( sk_insert(v8, (int)v12, a3) )
  {
    if ( v10 )
    {
      v15 = sk_num((int)v8);
      if ( v15 > a3 + 1 )
      {
        v16 = v15 - 1;
        do
        {
          v17 = sk_value(v8, a3++);
          ++*(_DWORD *)(v17 + 8);
        }
        while ( a3 != v16 );
      }
    }

    return 1;
  }
  else
  {
    ERR_put_error(11, 113, 65, (int)"x509name.c", 269);
    X509_NAME_ENTRY_free(v13);
    return 0;
  }
}
