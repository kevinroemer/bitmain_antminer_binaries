int __fastcall policy_cache_set_mapping(int a1, _DWORD *a2)
{
  int **v4; // r8
  signed int i; // r5
  int *v6; // r4
  _DWORD *data; // r0
  _DWORD *v8; // r3
  _DWORD *v9; // r3
  int v10; // r0
  int v11; // r0
  int v12; // r1
  int v13; // r4
  _DWORD *v15; // [sp+4h] [bp-8h]

  v4 = *(int ***)(a1 + 152);
  if ( OPENSSL_sk_num((int)a2) )
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= OPENSSL_sk_num((int)a2) )
      {
        v13 = 1;
        goto LABEL_xAA6;
      }

      v6 = (int *)OPENSSL_sk_value(a2, i);
      if ( OBJ_obj2nid(v6[1]) == (char *)746 || OBJ_obj2nid(*v6) == (char *)746 )
      {
        break;
      }

      data = (_DWORD *)policy_cache_find_data((int)v4, *v6);
      v8 = data;
      if ( data )
      {
        *data |= 1u;
      }
      else
      {
        if ( !*v4 )
        {
          continue;
        }

        v9 = policy_data_new(nullptr, (char **)*v6, **v4 & 0x10);
        if ( !v9 )
        {
LABEL_xABE:
          v13 = 0;
          goto LABEL_xAA6;
        }

        v15 = v9;
        v10 = (*v4)[2];
        *v9 |= 6u;
        v9[2] = v10;
        v11 = OPENSSL_sk_push(v4[1], (int)v9);
        v8 = v15;
        if ( !v11 )
        {
          v13 = 0;
          policy_data_free(v15, v12, 0, (int)v15);
          goto LABEL_xAA6;
        }
      }

      if ( !OPENSSL_sk_push((int *)v8[3], v6[1]) )
      {
        goto LABEL_xABE;
      }

      v6[1] = 0;
    }
  }

  v13 = -1;
  *(_DWORD *)(a1 + 128) |= 2048u;

LABEL_xAA6:
  OPENSSL_sk_pop_free((int)a2, (void (__fastcall *)(int))POLICY_MAPPING_free);
  return v13;
}
