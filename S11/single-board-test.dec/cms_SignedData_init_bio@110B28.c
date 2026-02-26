int __fastcall cms_SignedData_init_bio(int *a1)
{
  int v2; // r4
  int v3; // r6
  signed int k; // r5
  _DWORD *v5; // r0
  int inited; // r3
  _DWORD *v7; // r0
  signed int i; // r5
  int v10; // r3
  int v11; // r5
  bool v12; // cc
  unsigned int v13; // r1
  signed int j; // r5
  int v15; // r0
  int v16; // r3
  int v17; // r3

  if ( OBJ_obj2nid(*a1) == (char *)22 )
  {
    v2 = a1[1];
    if ( v2 )
    {
      if ( *(_DWORD *)(*(_DWORD *)(v2 + 8) + 8) )
      {
        for ( i = 0; i < sk_num(*(_DWORD *)(v2 + 12)); ++i )
        {
          v10 = *(_DWORD *)sk_value(*(_DWORD **)(v2 + 12), i);
          if ( v10 == 4 )
          {
            if ( *(int *)v2 <= 4 )
            {
              *(_DWORD *)v2 = 5;
            }
          }

          else if ( v10 == 3 )
          {
            if ( *(int *)v2 <= 3 )
            {
              *(_DWORD *)v2 = 4;
            }
          }

          else if ( v10 == 2 && *(int *)v2 <= 2 )
          {
            *(_DWORD *)v2 = 3;
          }
        }

        v11 = 0;
        while ( 1 )
        {
          v12 = v11 < sk_num(*(_DWORD *)(v2 + 16));
          v13 = v11++;
          if ( !v12 )
          {
            break;
          }

          if ( *(_DWORD *)sk_value(*(_DWORD **)(v2 + 16), v13) == 1 && *(int *)v2 <= 4 )
          {
            *(_DWORD *)v2 = 5;
          }
        }

        if ( OBJ_obj2nid(**(_DWORD **)(v2 + 8)) != (char *)21 && *(int *)v2 <= 2 )
        {
          *(_DWORD *)v2 = 3;
        }

        for ( j = 0; j < sk_num(*(_DWORD *)(v2 + 20)); ++j )
        {
          v15 = sk_value(*(_DWORD **)(v2 + 20), j);
          v16 = *(_DWORD *)v15;
          if ( **(_DWORD **)(v15 + 4) == 1 )
          {
            v12 = v16 <= 2;
            v17 = *(_DWORD *)v2;
            if ( v12 )
            {
              *(_DWORD *)v15 = 3;
            }

            if ( v17 <= 2 )
            {
              *(_DWORD *)v2 = 3;
            }
          }

          else if ( v16 <= 0 )
          {
            *(_DWORD *)v15 = 1;
          }
        }

        if ( *(int *)v2 <= 0 )
        {
          *(_DWORD *)v2 = 1;
        }
      }

      v3 = 0;
      for ( k = 0; k < sk_num(*(_DWORD *)(v2 + 4)); ++k )
      {
        v5 = (_DWORD *)sk_value(*(_DWORD **)(v2 + 4), k);
        inited = cms_DigestAlgorithm_init_bio(v5);
        if ( !inited )
        {
          if ( !v3 )
          {
            return 0;
          }

          v7 = (_DWORD *)v3;
          v3 = 0;
          BIO_free_all(v7);
          return v3;
        }

        if ( v3 )
        {
          BIO_push(v3, inited);
        }
        else
        {
          v3 = inited;
        }
      }
    }
    else
    {
      return 0;
    }
  }
  else
  {
    ERR_put_error(46, 133, 108, (int)"cms_sd.c", 72);
    return 0;
  }

  return v3;
}
