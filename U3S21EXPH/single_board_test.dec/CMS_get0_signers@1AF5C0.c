int *__fastcall CMS_get0_signers(int *a1)
{
  _DWORD *v2; // r5
  int v3; // r4
  int *v4; // r7
  bool v5; // cc
  unsigned int v6; // r1
  int v7; // r0
  int v8; // r1
  int v9; // r6
  int *v10; // r0

  if ( OBJ_obj2nid(*a1) == (char *)22 )
  {
    v2 = (_DWORD *)a1[1];
    if ( v2 )
    {
      v2 = (_DWORD *)v2[5];
    }
  }
  else
  {
    ERR_put_error(46, 133, 108, (int)"cms_sd.c", 72);
    v2 = nullptr;
  }

  v3 = 0;
  v4 = nullptr;
  while ( 1 )
  {
    v5 = v3 < sk_num((int)v2);
    v6 = v3++;
    if ( !v5 )
    {
      break;
    }

    v7 = sk_value(v2, v6);
    v8 = *(_DWORD *)(v7 + 28);
    v9 = v7;
    if ( v8 )
    {
      if ( !v4 )
      {
        v4 = sk_new_null();
        if ( !v4 )
        {
          return v4;
        }

        v8 = *(_DWORD *)(v9 + 28);
      }

      if ( !sk_push(v4, v8) )
      {
        v10 = v4;
        v4 = nullptr;
        sk_free(v10);
        return v4;
      }
    }
  }

  return v4;
}
