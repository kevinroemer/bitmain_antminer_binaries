// Alternative name is 'copyadvanceafter.constprop.17'
void __fastcall copyadvanceafter(unsigned __int8 **ch, char **param, char **buf)
{
  unsigned __int8 *v3; // r3
  int v4; // r2
  unsigned __int8 *v5; // r4
  unsigned __int8 *v6; // r2
  unsigned __int8 *v7; // r3

  v3 = *ch;
  v4 = **ch;
  if ( **ch )
  {
    while ( v4 != 44 )
    {
      if ( v4 == 92 && (v5 = v3 + 1, v3[1]) )
      {
        *ch = v5;
      }
      else
      {
        v5 = *ch;
      }

      v6 = (unsigned __int8 *)*param;
      v3 = v5 + 1;
      *v6 = *v5;
      *param = (char *)(v6 + 1);
      *ch = v5 + 1;
      v4 = v5[1];
      if ( !v5[1] )
      {
        goto LABEL_x320;
      }
    }

    *ch = v3 + 1;
  }

LABEL_x320:
  v7 = (unsigned __int8 *)*param;
  *v7 = 0;
  *param = (char *)(v7 + 1);
}
