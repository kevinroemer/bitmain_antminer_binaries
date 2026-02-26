int __fastcall X509_STORE_CTX_get_by_subject(int *a1, int a2, int a3, _DWORD *a4)
{
  int v4; // r5
  unsigned int v6; // r4
  int v8; // r0
  _DWORD *v10; // r10
  bool v11; // zf
  int v12; // r0
  int v13; // r0
  bool v14; // nf
  bool v15; // vf
  unsigned int v16; // r1
  _DWORD v18[2]; // [sp+0h] [bp-8h] BYREF

  v4 = *a1;
  if ( *a1 )
  {
    v6 = 0;
    v8 = *a1;
    v18[0] = 0;
    v18[1] = 0;
    X509_STORE_lock(v8);
    v10 = (_DWORD *)X509_OBJECT_retrieve_by_subject(*(_DWORD **)(v4 + 4), a2, a3);
    X509_STORE_unlock(v4);
    v11 = a2 == 2;
    if ( a2 != 2 )
    {
      v11 = v10 == nullptr;
    }

    if ( v11 )
    {
      do
      {
        v13 = OPENSSL_sk_num(*(_DWORD *)(v4 + 8));
        v15 = __OFSUB__(v6, v13);
        v14 = (int)(v6 - v13) < 0;
        v16 = v6++;
        if ( v14 == v15 )
        {
          if ( !v10 )
          {
            return 0;
          }

          goto LABEL_xF8E;
        }

        v12 = OPENSSL_sk_value(*(_DWORD **)(v4 + 8), v16);
      }
      while ( !X509_LOOKUP_by_subject(v12) );

      v10 = v18;
      if ( X509_OBJECT_up_ref_count(v18) )
      {
        goto LABEL_xF96;
      }
    }
    else
    {
LABEL_xF8E:
      if ( X509_OBJECT_up_ref_count(v10) )
      {
LABEL_xF96:
        *a4 = *v10;
        a4[1] = v10[1];
        return 1;
      }
    }
  }

  return 0;
}
