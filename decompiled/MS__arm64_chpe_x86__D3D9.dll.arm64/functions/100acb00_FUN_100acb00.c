/*
 * FUN_100acb00 at 100acb00
 * undefined FUN_100acb00(void)
 * Address ranges: 100acb00-100acbcf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char * FUN_100acb00(uint param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)0x0;
  switch(param_1 >> 4 & 0xf) {
  case 0:
    pcVar1 = s_POSITION_10186478;
    break;
  case 1:
    pcVar1 = s_BLENDWEIGHT_101874d0;
    break;
  case 2:
    pcVar1 = s_BLENDINDICES_101874e0;
    break;
  case 3:
    pcVar1 = s_NORMAL_101874f0;
    break;
  case 4:
    pcVar1 = s_PSIZE_101874f8;
    break;
  case 5:
    pcVar1 = s_TEXCOORD_10186488;
    break;
  case 6:
    pcVar1 = s_TANGENT_10187500;
    break;
  case 7:
    pcVar1 = s_BINORMAL_10187508;
    break;
  case 8:
    pcVar1 = s_TESSFACTOR_10187518;
    break;
  case 9:
    pcVar1 = s_POSITIONT_10187528;
    break;
  case 10:
    pcVar1 = s_COLOR_10187144;
    break;
  case 0xb:
    pcVar1 = &DAT_10187534;
    break;
  case 0xc:
    pcVar1 = s_DEPTH_10187538;
    break;
  case 0xd:
    pcVar1 = s_SAMPLE_10187540;
  }
  return pcVar1;
}

