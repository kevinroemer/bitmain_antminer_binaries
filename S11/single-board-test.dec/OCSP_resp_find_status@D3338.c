int __fastcall OCSP_resp_find_status(int a1, int a2, int *a3, _DWORD *a4, _DWORD *a5, _DWORD *a6, _DWORD *a7)
{
  signed int v11; // r4
  _DWORD *v12; // r5
  _DWORD *v13; // r0
  int result; // r0
  int v15; // r5
  int v16; // r0
  int v17; // r4
  int *v18; // r3
  _DWORD *v19; // r3
  int v20; // r0

  if ( a1 )
  {
    v11 = 0;
    v12 = *(_DWORD **)(*(_DWORD *)a1 + 12);
    while ( v11 < sk_num((int)v12) )
    {
      v13 = (_DWORD *)sk_value(v12, v11);
      result = OCSP_id_cmp(a2, *v13);
      if ( !result )
      {
        if ( v11 >= 0 )
        {
          v15 = -1;
          v16 = sk_value(*(_DWORD **)(*(_DWORD *)a1 + 12), v11);
          v17 = v16;
          if ( v16 )
          {
            v18 = *(int **)(v16 + 4);
            v15 = *v18;
            if ( *v18 == 1 )
            {
              v19 = (_DWORD *)v18[1];
              if ( a5 )
              {
                *a5 = *v19;
              }

              if ( a4 )
              {
                v20 = v19[1];
                if ( v20 )
                {
                  *a4 = ASN1_ENUMERATED_get(v20);
                }
                else
                {
                  *a4 = -1;
                }
              }
            }

            if ( a6 )
            {
              *a6 = *(_DWORD *)(v17 + 8);
            }

            if ( a7 )
            {
              *a7 = *(_DWORD *)(v17 + 12);
            }
          }

          if ( a3 )
          {
            *a3 = v15;
          }

          return 1;
        }

        return result;
      }

      ++v11;
    }
  }

  return 0;
}
