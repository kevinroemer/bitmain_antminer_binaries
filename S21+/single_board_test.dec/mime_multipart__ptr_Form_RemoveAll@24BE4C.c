// mime/multipart.(*Form).RemoveAll
error_0 __gostk mime_multipart__ptr_Form_RemoveAll(mime_multipart_Form_0 *f)
{
  int v1; // r10
  int v2; // r1
  runtime_hmap *v3; // r2
  error_0 v4; // r0
  mime_multipart_FileHeader_0 **v5; // r3
  int v6; // r2
  int i; // r4
  error_0 v8; // kr00_8
  string *p_Filename; // r5
  _BOOL4 v10; // r2
  error_0 it; // [sp+Ch] [bp-58h]
  int fhs_len; // [sp+18h] [bp-4Ch]
  internal_abi_ITab *err_tab_0; // [sp+20h] [bp-44h]
  mime_multipart_FileHeader_0 **fhs_array; // [sp+28h] [bp-3Ch]
  runtime_hiter v15; // [sp+30h] [bp-34h] BYREF
  void *err_data_0; // [sp+60h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  ((void (__fastcall *)(_DWORD, runtime_hiter *, map_string__slice__ptr_mime_multipart_FileHeader_0))loc_8ECA0)(
    0,
    &v15,
    f->File);
  runtime_mapiterinit((internal_abi_MapType *)&RTYPE_map_string__slice__ptr_mime_multipart_FileHeader, v3, &v15);
  v4 = 0;
  while ( v15.key )
  {
    v5 = *(mime_multipart_FileHeader_0 ***)v15.elem;
    fhs_array = *(mime_multipart_FileHeader_0 ***)v15.elem;
    v6 = *((_DWORD *)v15.elem + 1);
    fhs_len = v6;
    for ( i = 0; ; ++i )
    {
      v8 = v4;
      if ( i >= v6 )
      {
        break;
      }

      p_Filename = &v5[i]->Filename;
      if ( p_Filename[4].len )
      {
        it = os_Remove(p_Filename[4]);
        v4 = it;
        if ( it.tab )
        {
          err_data_0 = it.data;
          err_tab_0 = it.tab;
          v10 = !errors_Is(it, os_ErrNotExist);
          v4 = (error_0)__PAIR64__((unsigned int)err_data_0, (unsigned int)err_tab_0);
        }
        else
        {
          v10 = 0;
        }

        if ( v10 )
        {
          if ( v8.tab )
          {
            v4 = v8;
          }
        }
        else
        {
          v4 = v8;
        }

        v6 = fhs_len;
        v5 = fhs_array;
      }
    }

    runtime_mapiternext(&v15);
    v4 = v8;
  }

  return v4;
}
