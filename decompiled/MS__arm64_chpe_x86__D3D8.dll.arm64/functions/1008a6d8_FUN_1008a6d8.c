/*
 * FUN_1008a6d8 at 1008a6d8
 * undefined FUN_1008a6d8(void)
 * Address ranges: 1008a6d8-1008a7a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char * FUN_1008a6d8(uint param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)0x0;
  switch(param_1 >> 4 & 0xf) {
  case 0:
    pcVar1 = s_POSITION_1014aaf8;
    break;
  case 1:
    pcVar1 = s_BLENDWEIGHT_1014b9f0;
    break;
  case 2:
    pcVar1 = s_BLENDINDICES_1014ba00;
    break;
  case 3:
    pcVar1 = s_NORMAL_1014ba10;
    break;
  case 4:
    pcVar1 = s_PSIZE_1014ba18;
    break;
  case 5:
    pcVar1 = s_TEXCOORD_1014ab08;
    break;
  case 6:
    pcVar1 = s_TANGENT_1014ba20;
    break;
  case 7:
    pcVar1 = s_BINORMAL_1014ba28;
    break;
  case 8:
    pcVar1 = s_TESSFACTOR_1014ba38;
    break;
  case 9:
    pcVar1 = s_POSITIONT_1014ba48;
    break;
  case 10:
    pcVar1 = s_COLOR_1014b720;
    break;
  case 0xb:
    pcVar1 = &DAT_1014ba54;
    break;
  case 0xc:
    pcVar1 = s_DEPTH_1014ba58;
    break;
  case 0xd:
    pcVar1 = s_SAMPLE_1014ba60;
  }
  return pcVar1;
}

