void __fastcall hashtable_iter_set(void *iter, json_t *value)
{
  json_t *v3; // r0
  unsigned int *p_refcount; // r2
  unsigned int v6; // r1
  unsigned int v7; // r1

  v3 = *((json_t **)iter + 3);
  if ( !v3 )
  {
    goto LABEL_xD80A;
  }

  if ( v3->refcount == -1 )
  {
    goto LABEL_xD80A;
  }

  p_refcount = (unsigned int *)&v3->refcount;
  __dmb(15u);
  do
  {
    v6 = __ldrex(p_refcount);
    v7 = v6 - 1;
  }
  while ( __strex(v7, p_refcount) );

  if ( v7 )
  {
LABEL_xD80A:
    *((_DWORD *)iter + 3) = value;
  }
  else
  {
    json_delete(v3);
    *((_DWORD *)iter + 3) = value;
  }
}
