void __fastcall hashtable_iter_set(void *iter, json_t *value)
{
  json_t *v3; // r0
  size_t refcount; // r2
  size_t v6; // r2

  v3 = *((json_t **)iter + 2);
  if ( !v3 || (refcount = v3->refcount, refcount == -1) || (v6 = refcount - 1, (v3->refcount = v6) != 0) )
  {
    *((_DWORD *)iter + 2) = value;
  }
  else
  {
    json_delete(v3);
    *((_DWORD *)iter + 2) = value;
  }
}
