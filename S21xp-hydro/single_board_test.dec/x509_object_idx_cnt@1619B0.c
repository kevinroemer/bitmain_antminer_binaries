int __fastcall x509_object_idx_cnt(_DWORD *a1, int a2, int a3, _DWORD *a4)
{
  int v6; // r7
  int v8; // r0
  _BOOL4 v9; // r3
  signed int v10; // r4
  int *v11; // r0
  int v12; // r2
  int v13; // [sp+0h] [bp-11Ch] BYREF
  char **v14; // [sp+4h] [bp-118h]
  char v15; // [sp+8h] [bp-114h] BYREF
  int v16; // [sp+10h] [bp-10Ch]
  char v17; // [sp+30h] [bp-ECh] BYREF
  int v18; // [sp+44h] [bp-D8h]
  char *v19; // [sp+64h] [bp-B8h] BYREF
  char *v20; // [sp+B0h] [bp-6Ch] BYREF

  v13 = a2;
  if ( a2 == 1 )
  {
    v18 = a3;
    v14 = &v20;
    v20 = &v17;
  }
  else
  {
    if ( a2 != 2 )
    {
      return -1;
    }

    v14 = &v19;
    v19 = &v15;
    v16 = a3;
  }

  v8 = sk_find((int)a1, (int)&v13);
  v9 = v8 >= 0;
  v6 = v8;
  if ( !a4 )
  {
    v9 = 0;
  }

  if ( v9 )
  {
    v10 = v8 + 1;
    for ( *a4 = 1; v10 < sk_num((int)a1); ++*a4 )
    {
      v11 = (int *)sk_value(a1, v10);
      v12 = *v11;
      if ( *v11 != v13 )
      {
        break;
      }

      if ( v12 == 1 )
      {
        if ( X509_subject_name_cmp(v11[1], (int)v14) )
        {
          return v6;
        }
      }

      else if ( v12 == 2 && X509_CRL_cmp(v11[1], (int)v14) )
      {
        return v6;
      }

      ++v10;
    }
  }

  return v6;
}
