int __fastcall ec_GFp_simple_group_set_curve(int *a1, _DWORD *a2, int a3, int a4, int a5)
{
  int v9; // r9
  int result; // r0
  int *v11; // r8
  int (__fastcall *v12)(int *, int, int *, int); // r6
  int (__fastcall *v13)(int *, int, int, int); // r4
  int v14; // r4

  if ( BN_num_bits(a2) > 2 && BN_is_odd((int)a2) )
  {
    v9 = 0;
    result = a5;
    if ( a5 )
    {
LABEL_xF7CA:
      BN_CTX_start(result);
      v11 = (int *)BN_CTX_get(a5);
      if ( !v11 )
      {
        goto LABEL_xF87C;
      }

      if ( !BN_copy(a1[10], (int)a2) )
      {
        goto LABEL_xF87C;
      }

      BN_set_negative(a1[10], 0);
      if ( !BN_nnmod(v11, a3, a2, a5) )
      {
        goto LABEL_xF87C;
      }

      v12 = *(int (__fastcall **)(int *, int, int *, int))(*a1 + 152);
      if ( v12 )
      {
        if ( !v12(a1, a1[17], v11, a5) )
        {
          goto LABEL_xF87C;
        }
      }

      else if ( !BN_copy(a1[17], (int)v11) )
      {
        goto LABEL_xF87C;
      }

      if ( BN_nnmod(a1[18], a4, a2, a5) )
      {
        v13 = *(int (__fastcall **)(int *, int, int, int))(*a1 + 152);
        if ( !v13 || v13(a1, a1[18], a1[18], a5) )
        {
          if ( BN_add_word((int)v11, 3u) )
          {
            v14 = 1;
            a1[19] = BN_cmp(v11, (int *)a1[10]) == 0;

LABEL_xF87E:
            BN_CTX_end(a5);
            BN_CTX_free(v9);
            return v14;
          }
        }
      }

LABEL_xF87C:
      v14 = 0;
      goto LABEL_xF87E;
    }

    result = BN_CTX_new(0);
    a5 = result;
    if ( result )
    {
      v9 = result;
      goto LABEL_xF7CA;
    }
  }
  else
  {
    ERR_put_error(16, 166, 103, "crypto/ec/ecp_smpl.c", 144);
    return 0;
  }

  return result;
}
