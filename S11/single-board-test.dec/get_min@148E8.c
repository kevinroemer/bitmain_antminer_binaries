int __fastcall get_min(int *a1, unsigned int a2)
{
  unsigned int i; // [sp+8h] [bp+8h]
  int v4; // [sp+Ch] [bp+Ch]

  v4 = *a1;
  for ( i = 0; i < a2; ++i )
  {
    if ( a1[i] < v4 )
    {
      v4 = a1[i];
    }
  }

  return v4;
}
