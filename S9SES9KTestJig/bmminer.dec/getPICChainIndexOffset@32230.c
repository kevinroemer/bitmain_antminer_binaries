void __cdecl getPICChainIndexOffset(int chainIndex, int *pChain, int *pOffset)
{
  int new_T9_PLUS_chainOffset; // [sp+10h] [bp+10h]
  int new_T9_PLUS_chainIndex; // [sp+14h] [bp+14h]

  switch ( chainIndex )
  {
    case 1:
      new_T9_PLUS_chainIndex = 1;
      new_T9_PLUS_chainOffset = 0;
      break;

    case 2:
      new_T9_PLUS_chainIndex = 2;
      new_T9_PLUS_chainOffset = 0;
      break;

    case 3:
      new_T9_PLUS_chainIndex = 3;
      new_T9_PLUS_chainOffset = 0;
      break;

    case 8:
      new_T9_PLUS_chainIndex = 1;
      new_T9_PLUS_chainOffset = 1;
      break;

    case 9:
      new_T9_PLUS_chainIndex = 1;
      new_T9_PLUS_chainOffset = 2;
      break;

    case 10:
      new_T9_PLUS_chainIndex = 2;
      new_T9_PLUS_chainOffset = 1;
      break;

    case 11:
      new_T9_PLUS_chainIndex = 2;
      new_T9_PLUS_chainOffset = 2;
      break;

    case 12:
      new_T9_PLUS_chainIndex = 3;
      new_T9_PLUS_chainOffset = 1;
      break;

    case 13:
      new_T9_PLUS_chainIndex = 3;
      new_T9_PLUS_chainOffset = 2;
      break;

    default:
      new_T9_PLUS_chainIndex = 0;
      new_T9_PLUS_chainOffset = 0;
      break;
  }

  *pChain = new_T9_PLUS_chainIndex;
  *pOffset = new_T9_PLUS_chainOffset;
}
