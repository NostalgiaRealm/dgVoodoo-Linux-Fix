/*
 * FUN_18018fe78 at 18018fe78
 * undefined FUN_18018fe78(void)
 * Address ranges: 18018fe78-18018ff43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char * FUN_18018fe78(uint param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)0x0;
  switch(param_1 >> 4 & 0xf) {
  case 0:
    pcVar1 = s_POSITION_1802239e0;
    break;
  case 1:
    pcVar1 = s_BLENDWEIGHT_1802255c0;
    break;
  case 2:
    pcVar1 = s_BLENDINDICES_1802255d0;
    break;
  case 3:
    pcVar1 = s_NORMAL_1802255e0;
    break;
  case 4:
    pcVar1 = s_PSIZE_1802255e8;
    break;
  case 5:
    pcVar1 = s_TEXCOORD_1802239f0;
    break;
  case 6:
    pcVar1 = s_TANGENT_1802255f0;
    break;
  case 7:
    pcVar1 = s_BINORMAL_1802255f8;
    break;
  case 8:
    pcVar1 = s_TESSFACTOR_180225608;
    break;
  case 9:
    pcVar1 = s_POSITIONT_180225618;
    break;
  case 10:
    pcVar1 = s_COLOR_1802251d4;
    break;
  case 0xb:
    pcVar1 = &DAT_180225624;
    break;
  case 0xc:
    pcVar1 = s_DEPTH_180225628;
    break;
  case 0xd:
    pcVar1 = s_SAMPLE_180225630;
  }
  return pcVar1;
}

