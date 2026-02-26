bool __fastcall BN_BLINDING_update(int *a1, int a2)
{
  int *v3; // r2
  int v4; // r3
  int v6; // r3
  _BOOL4 result; // r0
  int v8; // r3
  _DWORD *v9; // r3
  int v10; // r3

  if ( !*a1 || (v3 = (int *)a1[1]) == nullptr )
  {
    ERR_put_error(3, 103, 107, (int)"crypto/bn/bn_blind.c", 98);
    result = 0;
    goto LABEL_x881A;
  }

  v4 = a1[5];
  if ( v4 == -1 )
  {
    v10 = a1[6];
    result = 1;
    a1[5] = 1;
    if ( (v10 & 1) != 0 )
    {
      return result;
    }
  }
  else
  {
    v6 = v4 + 1;
    a1[5] = v6;
    if ( v6 == 32 )
    {
      if ( a1[2] )
      {
        v8 = a1[6];
        if ( (v8 & 2) == 0 )
        {
          result = BN_BLINDING_create_param(a1, 0, 0, a2, 0, 0) != nullptr;
          goto LABEL_x881A;
        }
      }
      else
      {
        v8 = a1[6];
      }

      if ( (v8 & 1) != 0 )
      {
        result = 1;

LABEL_x8820:
        a1[5] = 0;
        return result;
      }
    }

    else if ( (a1[6] & 1) != 0 )
    {
      return 1;
    }
  }

  v9 = (_DWORD *)a1[7];
  if ( v9 )
  {
    if ( !bn_mul_mont_fixed_top(v3, (int)v3, (int)v3, v9, a2) )
    {
LABEL_x8818:
      result = 0;
      goto LABEL_x881A;
    }

    result = bn_mul_mont_fixed_top((int *)*a1, *a1, *a1, (_DWORD *)a1[7], a2);
  }
  else
  {
    if ( !BN_mod_mul(v3, v3, v3, a1[3], a2) )
    {
      goto LABEL_x8818;
    }

    result = BN_mod_mul(*a1, *a1, *a1, a1[3], a2) != 0;
  }

LABEL_x881A:
  if ( a1[5] == 32 )
  {
    goto LABEL_x8820;
  }

  return result;
}
