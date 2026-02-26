bool __fastcall EC_KEY_set_private_key(int a1, int *a2)
{
  _DWORD *v2; // r3
  int v5; // r0
  int v6; // r7
  _BOOL4 is_zero; // r4
  int (__fastcall *v8)(int, int *); // r3
  int (__fastcall *v9)(int, int *); // r3
  int v10; // r0
  int top; // r0

  v2 = *(_DWORD **)(a1 + 12);
  if ( v2 )
  {
    if ( *v2 )
    {
      v5 = EC_GROUP_get0_order(*(_DWORD *)(a1 + 12));
      v6 = v5;
      if ( v5 )
      {
        is_zero = BN_is_zero(v5);
        if ( !is_zero )
        {
          v8 = *(int (__fastcall **)(int, int *))(**(_DWORD **)(a1 + 12) + 172);
          if ( !v8 || v8(a1, a2) )
          {
            v9 = *(int (__fastcall **)(int, int *))(*(_DWORD *)a1 + 24);
            if ( !v9 || v9(a1, a2) )
            {
              if ( !a2 )
              {
LABEL_x44C:
                BN_clear_free(*(int **)(a1 + 20));
                *(_DWORD *)(a1 + 20) = a2;
                return is_zero;
              }

              v10 = BN_dup((int)a2);
              a2 = (int *)v10;
              if ( v10 )
              {
                BN_set_flags(v10, 4);
                top = bn_get_top(v6);
                if ( bn_wexpand((int)a2, top + 2) )
                {
                  is_zero = 1;
                  goto LABEL_x44C;
                }

                BN_clear_free(a2);
              }
            }
          }
        }
      }
    }
  }

  return 0;
}
