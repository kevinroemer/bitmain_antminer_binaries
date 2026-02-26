int __fastcall X509_REQ_extension_nid(int a1)
{
  int *v1; // r2
  int v2; // r3
  int v3; // t1

  v1 = ext_nids;
  v2 = *ext_nids;
  if ( !*ext_nids )
  {
    return v2;
  }

  if ( a1 != v2 )
  {
    while ( 1 )
    {
      v3 = v1[1];
      ++v1;
      v2 = v3;
      if ( !v3 )
      {
        break;
      }

      if ( v2 == a1 )
      {
        return 1;
      }
    }

    return v2;
  }

  return 1;
}
