void __cdecl split_x_y(char combined, char *x, char *y)
{
  int v3; // r3
  int combined_val; // [sp+1Ch] [bp+1Ch]

  combined_val = (unsigned __int8)combined - 65;
  v3 = combined_val & 1;
  if ( combined_val < 0 )
  {
    v3 = -v3;
  }

  *x = combined_val / 2 + 49;
  *y = v3 + 49;
}
