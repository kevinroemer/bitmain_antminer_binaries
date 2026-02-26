int __fastcall json_array_insert_new(_DWORD *a1, size_t a2, int a3)
{
  void *v8; // [sp+18h] [bp+10h]

  if ( !a3 )
  {
    return -1;
  }

  if ( a1 && *a1 == 1 && a1 != (_DWORD *)a3 && a1[3] >= a2 )
  {
    v8 = json_array_grow(a1, 1, 0);
    if ( v8 )
    {
      if ( (void *)a1[4] == v8 )
      {
        array_move((int)a1, a2 + 1, a2, a1[3] - a2);
      }
      else
      {
        array_copy(a1[4], 0, (int)v8, 0, a2);
        array_copy(a1[4], a2 + 1, (int)v8, a2, a1[3] - a2);
        jsonp_free(v8);
      }

      *(_DWORD *)(a1[4] + 4 * a2) = a3;
      ++a1[3];
      return 0;
    }
    else
    {
      json_decref_2(a3);
      return -1;
    }
  }
  else
  {
    json_decref_2(a3);
    return -1;
  }
}
