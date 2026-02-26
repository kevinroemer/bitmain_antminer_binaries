int __fastcall def_crl_lookup(int *a1, int **a2, int a3, int a4)
{
  int v5; // r2
  signed int v9; // r6
  int *v10; // r5
  int v11; // r0
  int v12; // r7
  int v13; // r4
  bool v14; // cc
  unsigned int v15; // r1
  _DWORD *v16; // r0
  int v18[7]; // [sp+0h] [bp-1Ch] BYREF

  v5 = *a1;
  v18[0] = a3;
  if ( !sk_is_sorted(*(_DWORD *)(v5 + 20)) )
  {
    CRYPTO_lock(9, 6, (int)"x_crl.c", 442);
    sk_sort(*(_DWORD *)(*a1 + 20));
    CRYPTO_lock(10, 6, (int)"x_crl.c", 444);
  }

  v9 = sk_find(*(_DWORD *)(*a1 + 20), (int)v18);
  if ( v9 >= 0 && v9 < sk_num(*(_DWORD *)(*a1 + 20)) )
  {
    do
    {
      v10 = (int *)sk_value(*(_DWORD **)(*a1 + 20), v9);
      if ( ASN1_INTEGER_cmp(*v10, a3) )
      {
        break;
      }

      v11 = v10[3];
      if ( v11 )
      {
        v12 = a4;
        if ( !a4 )
        {
          v12 = *(_DWORD *)(*a1 + 8);
        }

        v13 = 0;
        while ( 1 )
        {
          v14 = v13 < sk_num(v11);
          v15 = v13++;
          if ( !v14 )
          {
            break;
          }

          v16 = (_DWORD *)sk_value((_DWORD *)v10[3], v15);
          if ( *v16 == 4 && !X509_NAME_cmp(v12, v16[1]) )
          {
            goto LABEL_x762;
          }

          v11 = v10[3];
        }
      }

      else if ( !a4 || !X509_NAME_cmp(a4, *(_DWORD *)(*a1 + 8)) )
      {
LABEL_x762:
        if ( a2 )
        {
          *a2 = v10;
        }

        if ( v10[4] == 8 )
        {
          return 2;
        }
        else
        {
          return 1;
        }
      }

      ++v9;
    }
    while ( v9 < sk_num(*(_DWORD *)(*a1 + 20)) );
  }

  return 0;
}
