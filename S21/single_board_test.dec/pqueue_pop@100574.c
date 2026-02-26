int __fastcall pqueue_pop(int *a1)
{
  int v1; // r3

  v1 = *a1;
  if ( *a1 )
  {
    *a1 = *(_DWORD *)(v1 + 12);
  }

  return v1;
}
