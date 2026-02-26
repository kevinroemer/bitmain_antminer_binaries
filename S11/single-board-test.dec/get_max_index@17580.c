unsigned int __fastcall get_max_index(int *a1, unsigned int a2)
{
  unsigned int i; // [sp+Ch] [bp+Ch]
  unsigned int v4; // [sp+10h] [bp+10h]
  int v5; // [sp+14h] [bp+14h]

  v5 = *a1;
  v4 = 0;
  for ( i = 0; i < a2; ++i )
  {
    if ( a1[i] > v5 )
    {
      v5 = a1[i];
      v4 = i;
    }
  }

  return v4;
}
