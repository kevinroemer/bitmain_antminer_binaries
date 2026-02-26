int __fastcall X509_NAME_get_text_by_OBJ(int *a1, int a2, void *a3, int a4)
{
  signed int index_by_OBJ; // r1
  int entry; // r0
  const void **data; // r0
  size_t v10; // r4

  index_by_OBJ = X509_NAME_get_index_by_OBJ(a1, a2, -1);
  if ( index_by_OBJ < 0 )
  {
    return -1;
  }

  entry = X509_NAME_get_entry(a1, index_by_OBJ);
  data = (const void **)X509_NAME_ENTRY_get_data(entry);
  if ( !a3 )
  {
    return (int)*data;
  }

  if ( a4 <= 0 )
  {
    return 0;
  }

  v10 = (size_t)*data;
  if ( a4 <= (int)*data )
  {
    v10 = a4 - 1;
  }

  memcpy(a3, data[2], v10);
  *((_BYTE *)a3 + v10) = 0;
  return v10;
}
