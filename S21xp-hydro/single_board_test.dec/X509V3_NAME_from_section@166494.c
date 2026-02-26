int __fastcall X509V3_NAME_from_section(int a1, _DWORD *a2, int a3)
{
  unsigned int v6; // r6
  int v7; // r0
  char *v8; // r1
  int v9; // r2
  bool v10; // zf
  unsigned __int8 *v11; // r4
  bool v12; // zf
  unsigned __int8 *v13; // r5
  int v14; // r3
  int v15; // t1
  int v16; // r4

  if ( a1 )
  {
    v6 = 0;
    if ( sk_num((int)a2) <= 0 )
    {
      return 1;
    }

    while ( 1 )
    {
      v7 = sk_value(a2, v6);
      v8 = *(char **)(v7 + 4);
      v9 = (unsigned __int8)*v8;
      if ( !*v8 )
      {
        goto LABEL_x4F6;
      }

      v10 = v9 == 44;
      if ( v9 != 44 )
      {
        v10 = v9 == 58;
      }

      if ( v10 || v9 == 46 )
      {
        v13 = *(unsigned __int8 **)(v7 + 4);

LABEL_x520:
        if ( v13[1] )
        {
          v9 = v13[1];
          v8 = (char *)(v13 + 1);
        }
      }
      else
      {
        v11 = (unsigned __int8 *)(v8 + 1);
        while ( 1 )
        {
          v13 = v11;
          v15 = *v11++;
          v14 = v15;
          if ( !v15 )
          {
            break;
          }

          v12 = v14 == 58;
          if ( v14 != 58 )
          {
            v12 = v14 == 44;
          }

          if ( v12 || v14 == 46 )
          {
            goto LABEL_x520;
          }
        }
      }

      if ( v9 == 43 )
      {
        ++v8;
        v16 = -1;
      }
      else
      {
LABEL_x4F6:
        v16 = 0;
      }

      if ( !X509_NAME_add_entry_by_txt(a1, v8, a3, *(_DWORD *)(v7 + 8), -1, -1, v16) )
      {
        break;
      }

      if ( (int)++v6 >= sk_num((int)a2) )
      {
        return 1;
      }
    }
  }

  return 0;
}
