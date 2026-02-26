int __fastcall NAME_CONSTRAINTS_check(int a1, int *a2)
{
  int *subject_name; // r7
  int result; // r0
  int index_by_NID; // r4
  int entry; // r0
  int v8; // r4
  _DWORD *v9; // r0
  bool v10; // cc
  unsigned int v11; // r1
  int v12; // [sp+0h] [bp-Ch] BYREF
  int data; // [sp+4h] [bp-8h]

  subject_name = (int *)X509_get_subject_name(a1);
  if ( (int)X509_NAME_entry_count(subject_name) > 0 )
  {
    v12 = 4;
    data = (int)subject_name;
    result = nc_match(&v12, a2);
    if ( result )
    {
      return result;
    }

    index_by_NID = -1;
    v12 = 1;
    while ( 1 )
    {
      index_by_NID = X509_NAME_get_index_by_NID((_DWORD **)subject_name, 48u, index_by_NID);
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

      result = nc_match(&v12, a2);
      if ( result )
      {
        return result;
      }
    }
  }

  v8 = 0;
  while ( 1 )
  {
    v10 = v8 < sk_num(*(_DWORD *)(a1 + 72));
    v11 = v8++;
    if ( !v10 )
    {
      break;
    }

    v9 = (_DWORD *)sk_value(*(_DWORD **)(a1 + 72), v11);
    result = nc_match(v9, a2);
    if ( result )
    {
      return result;
    }
  }

  return 0;
}
