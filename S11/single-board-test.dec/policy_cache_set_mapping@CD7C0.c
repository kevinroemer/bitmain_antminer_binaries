int __fastcall policy_cache_set_mapping(int a1, int *a2)
{
  _DWORD *v4; // r8
  signed int i; // r5
  int *v6; // r4
  __int64 v7; // r0
  int **v8; // r11
  int **v9; // r0
  int v10; // r1
  int *v11; // r2
  int *v12; // r0
  int *v13; // r3
  int v14; // r4

  v4 = *(_DWORD **)(a1 + 64);
  if ( sk_num((int)a2) )
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= sk_num((int)a2) )
      {
        v14 = 1;
        goto LABEL_xD888;
      }

      v6 = (int *)sk_value(a2, i);
      if ( OBJ_obj2nid(v6[1]) == (char *)746 || OBJ_obj2nid(*v6) == (char *)746 )
      {
        break;
      }

      LODWORD(v7) = policy_cache_find_data((int)v4, *v6);
      v8 = (int **)v7;
      if ( (_DWORD)v7 )
      {
        *(_DWORD *)v7 |= 1u;
      }
      else
      {
        if ( !*v4 )
        {
          continue;
        }

        HIDWORD(v7) = *v6;
        v9 = (int **)policy_data_new(v7, *(_DWORD *)*v4 & 0x10);
        v8 = v9;
        if ( !v9 )
        {
LABEL_xD89A:
          v14 = 0;
          goto LABEL_xD888;
        }

        v10 = (int)v9;
        v11 = *v9;
        v12 = (int *)v4[1];
        v13 = *(int **)(*v4 + 8);
        *v8 = (int *)((unsigned int)v11 | 6);
        v8[2] = v13;
        if ( !sk_push(v12, v10) )
        {
          v14 = 0;
          policy_data_free(v8);
          goto LABEL_xD888;
        }
      }

      if ( !sk_push(v8[3], v6[1]) )
      {
        goto LABEL_xD89A;
      }

      v6[1] = 0;
    }
  }

  v14 = -1;
  *(_DWORD *)(a1 + 40) |= 2048u;

LABEL_xD888:
  sk_pop_free(a2, (void (__fastcall *)(int))POLICY_MAPPING_free);
  return v14;
}
