int __fastcall NAME_CONSTRAINTS_check(int a1, int *a2)
{
  int *subject_name; // r7
  int v5; // r4
  int v6; // r0
  int v7; // r8
  int v8; // r4
  int result; // r0
  int v10; // r9
  int v11; // r0
  int v12; // r3
  int index_by_NID; // r4
  int entry; // r0
  int v15; // r4
  _DWORD *v16; // r0
  bool v17; // cc
  unsigned int v18; // r1
  int v19; // [sp+0h] [bp-Ch] BYREF
  int data; // [sp+4h] [bp-8h]

  subject_name = (int *)X509_get_subject_name(a1);
  v5 = (int)X509_NAME_entry_count(subject_name);
  v6 = OPENSSL_sk_num(*(_DWORD *)(a1 + 160));
  v7 = v6;
  v8 = v5 & ~(v5 >> 31);
  if ( v6 < 0 )
  {
    v7 = 0;
  }

  else if ( 2147483647 - v6 < v8 )
  {
    return 1;
  }

  v10 = OPENSSL_sk_num(*a2);
  v11 = OPENSSL_sk_num(a2[1]);
  v12 = v10 & ~(v10 >> 31);
  if ( v11 < 0 )
  {
    v11 = 0;
  }

  else if ( 2147483647 - v11 < v12 )
  {
    return 1;
  }

  if ( v8 + v7 && 1048576 / (v8 + v7) < v12 + v11 )
  {
    return 1;
  }

  if ( (int)X509_NAME_entry_count(subject_name) > 0 )
  {
    v19 = 4;
    data = (int)subject_name;
    result = nc_match(&v19, a2);
    if ( result )
    {
      return result;
    }

    index_by_NID = -1;
    v19 = 1;
    while ( 1 )
    {
      index_by_NID = X509_NAME_get_index_by_NID(subject_name, 48u, index_by_NID);
      if ( index_by_NID == -1 )
      {
        break;
      }

      entry = X509_NAME_get_entry(subject_name, index_by_NID);
      data = X509_NAME_ENTRY_get_data(entry);
      if ( *(_DWORD *)(data + 4) != 22 )
      {
        return 53;
      }

      result = nc_match(&v19, a2);
      if ( result )
      {
        return result;
      }
    }
  }

  v15 = 0;
  while ( 1 )
  {
    v17 = v15 < OPENSSL_sk_num(*(_DWORD *)(a1 + 160));
    v18 = v15++;
    if ( !v17 )
    {
      break;
    }

    v16 = (_DWORD *)OPENSSL_sk_value(*(_DWORD **)(a1 + 160), v18);
    result = nc_match(v16, a2);
    if ( result )
    {
      return result;
    }
  }

  return 0;
}
